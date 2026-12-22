/*
 * FUN_18003f7f0 at 18003f7f0
 * undefined __fastcall FUN_18003f7f0(longlong param_1)
 * Address ranges: 18003f7f0-18003f855
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003f7f0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(param_1 + 400) * 0x1b00;
  *(longlong *)(param_1 + 0x198) = *(longlong *)(param_1 + 0x188) + 0x900 + lVar1;
  FUN_1800e5ae4((longlong *)(*(longlong *)(param_1 + 0x188) + 0x2318 + lVar1),
                *(longlong *)(param_1 + 0x158));
  FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x158));
  *(undefined8 *)(param_1 + 0x158) = 0;
  return;
}

