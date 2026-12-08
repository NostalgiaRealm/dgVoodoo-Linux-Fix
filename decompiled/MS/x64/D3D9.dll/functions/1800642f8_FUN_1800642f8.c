/*
 * FUN_1800642f8 at 1800642f8
 * undefined __fastcall FUN_1800642f8(longlong * param_1, uint param_2, int param_3, undefined4 * param_4)
 * Address ranges: 1800642f8-18006433a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800642f8(longlong *param_1,uint param_2,int param_3,undefined4 *param_4)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  
  (**(code **)(*param_1 + 0x1d8))(param_1,0);
  puVar2 = (undefined4 *)((longlong)param_1 + ((ulonglong)param_2 + 0x18c8) * 4);
  for (uVar1 = (ulonglong)(param_3 - param_2); uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)((longlong)param_1 + 0xf6b6) = 1;
  return;
}

