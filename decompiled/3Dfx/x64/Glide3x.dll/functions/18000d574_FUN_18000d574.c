/*
 * FUN_18000d574 at 18000d574
 * undefined __fastcall FUN_18000d574(longlong param_1)
 * Address ranges: 18000d574-18000d63f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000d574(longlong param_1)

{
  int iVar1;
  longlong local_28 [4];
  
  iVar1 = 0;
  local_28[0] = param_1 + 0x4770;
  local_28[1] = param_1 + 0x77b0;
  local_28[2] = param_1 + 0xa7f0;
  if (0 < *(int *)(*(longlong *)(param_1 + 8) + 0x33)) {
    do {
      FUN_1800216d0(local_28[iVar1]);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(*(longlong *)(param_1 + 8) + 0x33));
  }
  FUN_180021850(param_1 + 0x42a0);
  FUN_180013ccc((longlong *)(param_1 + 0x3668));
  FUN_18000befc(param_1);
  if (*(ulonglong *)(param_1 + 0x33a8) != 0) {
    FUN_180045578(*(longlong *)(*(longlong *)(param_1 + 0x3330) + 0x1b900),
                  *(ulonglong *)(param_1 + 0x33a8),(undefined *)0x0,'\x01');
  }
  (**(code **)(**(longlong **)(param_1 + 0x33a8) + 0x10))();
  *(undefined8 *)(param_1 + 0x33a8) = 0;
  FUN_1800475b8(*(longlong *)(param_1 + 0x3330),*(uint *)(param_1 + 0x3338));
  return;
}

