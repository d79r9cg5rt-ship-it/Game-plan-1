// Oyun verisi: veri/ klasöründeki CSV tablolarının satır yapıları.
// Unreal'da: Content Browser > Import > CSV dosyası > Row Type olarak aşağıdaki yapıyı seç.
// Not: Bu dosya henüz derlenmedi. Unreal projesi kurulunca Source/<ProjeAdi>/ altına konup derlenecek.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "OyunVeri.generated.h"

UENUM(BlueprintType)
enum class ENadirlik : uint8
{
	Siradan,
	Nadir,
	Ozel,
	Efsanevi
};

UENUM(BlueprintType)
enum class ESilahTuru : uint8
{
	Tabanca,
	AgirTabanca,
	SMG,
	AgirSMG,
	Pompali,
	Tufek,
	KeskinNisanci,
	LMG
};

UENUM(BlueprintType)
enum class ESilahSlotu : uint8
{
	Ana,
	Yan,
	AnaVeyaYan
};

UENUM(BlueprintType)
enum class EEsyaKategorisi : uint8
{
	Degerli,
	Malzeme,
	Zirh,
	Gorev
};

UENUM(BlueprintType)
enum class EParcaYuvasi : uint8
{
	Nisangah,
	Namlu,
	Sarjor,
	Tutamak
};

// veri/Silahlar.csv
USTRUCT(BlueprintType)
struct FSilahSatiri : public FTableRowBase
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly) FText Ad;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) ESilahTuru Tur = ESilahTuru::Tabanca;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) ESilahSlotu Slot = ESilahSlotu::Ana;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) ENadirlik Nadirlik = ENadirlik::Siradan;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 Yuk = 1;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float Hasar = 0.f;          // tek mermi / tek saçma hasarı
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 SacmaSayisi = 1;      // pompalıda 8
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float AtisHizi = 1.f;       // mermi / saniye
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 Sarjor = 1;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float Menzil = 0.f;         // metre
	UPROPERTY(EditAnywhere, BlueprintReadOnly) FName Mermi;                // Mermiler.csv satır adı
	UPROPERTY(EditAnywhere, BlueprintReadOnly) FString Dusme;              // tasarım notu
};

// veri/Mermiler.csv
USTRUCT(BlueprintType)
struct FMermiSatiri : public FTableRowBase
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly) FText Ad;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) ENadirlik Nadirlik = ENadirlik::Siradan;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 YukBasinaAdet = 1;    // 1 yük alanına sığan mermi
	UPROPERTY(EditAnywhere, BlueprintReadOnly) FString Dusme;
};

// veri/EkParcalar.csv
USTRUCT(BlueprintType)
struct FEkParcaSatiri : public FTableRowBase
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly) FText Ad;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) EParcaYuvasi Yuva = EParcaYuvasi::Nisangah;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) ENadirlik Nadirlik = ENadirlik::Siradan;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) FText Etki;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) TArray<FName> Silahlar;     // Silahlar.csv satır adları
};

// veri/Esyalar.csv
USTRUCT(BlueprintType)
struct FEsyaSatiri : public FTableRowBase
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly) FText Ad;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) EEsyaKategorisi Kategori = EEsyaKategorisi::Degerli;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) ENadirlik Nadirlik = ENadirlik::Siradan;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 Yuk = 1;
	UPROPERTY(EditAnywhere, BlueprintReadOnly) FText Aciklama;
};
