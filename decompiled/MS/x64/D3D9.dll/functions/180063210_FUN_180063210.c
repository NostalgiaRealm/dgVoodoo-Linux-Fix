/*
 * FUN_180063210 at 180063210
 * undefined __fastcall FUN_180063210(longlong * param_1, uint param_2, int param_3, undefined4 * param_4)
 * Address ranges: 180063210-180063252
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180063210(longlong *param_1,uint param_2,int param_3,undefined4 *param_4)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  
  (**(code **)(*param_1 + 0x1d8))(param_1,0);
  puVar2 = (undefined4 *)((longlong)param_1 + ((ulonglong)param_2 + 0x45c) * 4);
  for (uVar1 = (ulonglong)(param_3 - param_2); uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)((longlong)param_1 + 0xf6b5) = 1;
  return;
}

