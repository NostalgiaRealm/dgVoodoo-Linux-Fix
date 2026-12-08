/*
 * FUN_180040008 at 180040008
 * undefined __fastcall FUN_180040008(longlong param_1)
 * Address ranges: 180040008-18004006d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180040008(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(param_1 + 400) * 0x1b00;
  *(longlong *)(param_1 + 0x198) = *(longlong *)(param_1 + 0x188) + 0x900 + lVar1;
  FUN_1800e7eac((longlong *)(*(longlong *)(param_1 + 0x188) + 0x2318 + lVar1),
                *(longlong *)(param_1 + 0x158));
  FUN_1800fc3d0(*(LPVOID *)(param_1 + 0x158));
  *(undefined8 *)(param_1 + 0x158) = 0;
  return;
}

