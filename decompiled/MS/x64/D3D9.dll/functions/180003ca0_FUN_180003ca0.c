/*
 * FUN_180003ca0 at 180003ca0
 * undefined __fastcall FUN_180003ca0(longlong param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 180003ca0-180003d05
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180003ca0(longlong param_1,uint param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2;
  if ((&DAT_180113aee)[uVar1 * 600] == '\0') {
    FUN_1800029a4(param_1,param_2);
  }
  *param_3 = *(undefined4 *)(&DAT_180113a70 + uVar1 * 0x4b);
  param_3[1] = *(undefined4 *)((longlong)&DAT_180113a70 + uVar1 * 600 + 4);
  param_3[2] = *(undefined4 *)(&DAT_180113a80 + uVar1 * 0x4b);
  param_3[3] = *(undefined4 *)(&DAT_1801133d0 + uVar1 * 0x28);
  return;
}

