/*
 * FUN_1800a978c at 1800a978c
 * undefined __fastcall FUN_1800a978c(longlong param_1, uint param_2, longlong param_3, uint param_4)
 * Address ranges: 1800a978c-1800a9827
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a978c(longlong param_1,uint param_2,longlong param_3,uint param_4)

{
  uint uVar1;
  longlong lVar2;
  float fVar3;
  
  *(uint *)(param_1 + 0x1cf00) = param_4;
  uVar1 = FUN_1800a8d48(param_1,param_2,param_3,param_4);
  *(uint *)(param_1 + 0x1cf04) = uVar1;
  uVar1 = *(uint *)(&DAT_18010df10 + (longlong)(int)param_2 * 0x2c);
  if (uVar1 == 0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = (float)((double)(uVar1 & param_4) / (double)uVar1);
  }
  *(float *)(param_1 + 0x1cedc) = fVar3;
  lVar2 = 0;
  do {
    *(uint *)(param_1 + 0x1cf30 + lVar2 * 4) =
         (uint)(byte)(&DAT_18010df38)[lVar2 + (ulonglong)param_2 * 0x2c];
    lVar2 = lVar2 + 1;
  } while (lVar2 != 4);
  return;
}

