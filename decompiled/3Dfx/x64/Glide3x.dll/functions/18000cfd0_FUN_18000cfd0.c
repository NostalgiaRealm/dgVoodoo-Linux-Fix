/*
 * FUN_18000cfd0 at 18000cfd0
 * undefined __fastcall FUN_18000cfd0(longlong param_1)
 * Address ranges: 18000cfd0-18000d098
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000cfd0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong local_28 [4];
  
  local_28[0] = param_1 + 0x4770;
  local_28[1] = param_1 + 0x77b0;
  local_28[2] = param_1 + 0xa7f0;
  lVar1 = *(longlong *)(param_1 + 8);
  for (iVar2 = 0; iVar2 < *(int *)(lVar1 + 0x33); iVar2 = iVar2 + 1) {
    FUN_1800207f0(local_28[iVar2]);
    lVar1 = *(longlong *)(param_1 + 8);
  }
  FUN_180020970(param_1 + 0x42a0);
  FUN_1800131b8((longlong *)(param_1 + 0x3668));
  FUN_18000b978(param_1);
  if (*(ulonglong *)(param_1 + 0x33a8) != 0) {
    FUN_18004404c(*(longlong *)(*(longlong *)(param_1 + 0x3330) + 0x1b900),
                  *(ulonglong *)(param_1 + 0x33a8),(undefined *)0x0,'\x01');
  }
  (**(code **)(**(longlong **)(param_1 + 0x33a8) + 0x10))();
  *(undefined8 *)(param_1 + 0x33a8) = 0;
  FUN_180046060(*(longlong *)(param_1 + 0x3330),*(uint *)(param_1 + 0x3338));
  return;
}

