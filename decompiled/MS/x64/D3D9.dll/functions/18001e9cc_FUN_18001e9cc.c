/*
 * FUN_18001e9cc at 18001e9cc
 * bool __fastcall FUN_18001e9cc(longlong param_1, int param_2, int param_3)
 * Address ranges: 18001e9cc-18001ea27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18001e9cc(longlong param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = param_2 * param_3;
  if (*(uint *)(param_1 + 0xdf0) < uVar2) {
    FUN_1800fc3d0(*(LPVOID *)(param_1 + 0xde8));
    *(undefined8 *)(param_1 + 0xde8) = 0;
    *(uint *)(param_1 + 0xdf0) = uVar2;
    uVar1 = thunk_FUN_1800fc3ac((ulonglong)uVar2);
    *(undefined8 *)(param_1 + 0xde8) = uVar1;
  }
  return *(longlong *)(param_1 + 0xde8) != 0;
}

