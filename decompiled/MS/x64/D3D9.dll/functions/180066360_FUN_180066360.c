/*
 * FUN_180066360 at 180066360
 * undefined __fastcall FUN_180066360(undefined8 param_1, uint * param_2, uint param_3, uint param_4, uint param_5, uint param_6, longlong * param_7, ulonglong param_8, char param_9, char param_10)
 * Address ranges: 180066360-180066605
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180066360(undefined8 param_1,uint *param_2,uint param_3,uint param_4,uint param_5,
                  uint param_6,longlong *param_7,ulonglong param_8,char param_9,char param_10)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar2 = param_5;
  puVar4 = (uint *)(ulonglong)(param_3 * 3);
  uVar6 = (param_8 & 0xffffffffffff) >> ((byte)(param_3 * 3) & 0x3f);
  param_5 = 0;
  uVar5 = (uint)uVar6 & 7;
  uVar3 = 0;
  if ((uVar6 & 7) != 0) {
    bVar1 = true;
    if (((param_8 >> 0x33 & 1) == 0) || (uVar5 != 1)) {
      bVar1 = false;
      puVar4 = (uint *)0x0;
    }
    else {
      puVar4 = (uint *)0x1;
    }
    uVar3 = param_5;
    if ((param_8 >> 0x3e & 1) == 0 && puVar4 == (uint *)0x0) {
      uVar3 = param_4;
      if (param_9 != '\0') {
        puVar4 = param_2;
        FUN_1800ebe00(param_2,param_7,0x32,(ulonglong)uVar2);
        uVar3 = param_5;
      }
    }
    else {
      puVar4 = param_2;
      FUN_1800ebe00(param_2,param_7,0xe,(ulonglong)uVar2);
      if (!bVar1) {
        puVar4 = param_2;
        FUN_1800ebe00(param_2,param_7,0x37,(ulonglong)uVar2);
      }
      if (param_9 != '\0') {
        puVar4 = param_2;
        FUN_1800ebe00(param_2,param_7,0,(ulonglong)uVar2);
      }
    }
  }
  FUN_180064c4c(puVar4,param_2,uVar5,param_3,uVar2,param_6,param_8,param_7,uVar3);
  if (((uVar6 & 7) != 0) && (param_10 != '\0')) {
    FUN_1800ebe00(param_2,param_7,0x38,(ulonglong)uVar2);
  }
  return;
}

