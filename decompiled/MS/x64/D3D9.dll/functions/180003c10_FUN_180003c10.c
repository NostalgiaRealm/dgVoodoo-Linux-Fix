/*
 * FUN_180003c10 at 180003c10
 * undefined __fastcall FUN_180003c10(longlong param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 180003c10-180003c75
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180003c10(longlong param_1,uint param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2;
  if ((&DAT_1801108f6)[uVar1 * 0x260] == '\0') {
    FUN_18000294c(param_1,param_2);
  }
  *param_3 = *(undefined4 *)(&DAT_180110870 + uVar1 * 0x4c);
  param_3[1] = *(undefined4 *)((longlong)&DAT_180110870 + uVar1 * 0x260 + 4);
  param_3[2] = *(undefined4 *)(&DAT_180110880 + uVar1 * 0x4c);
  param_3[3] = *(undefined4 *)(&DAT_1801101d0 + uVar1 * 0x28);
  return;
}

