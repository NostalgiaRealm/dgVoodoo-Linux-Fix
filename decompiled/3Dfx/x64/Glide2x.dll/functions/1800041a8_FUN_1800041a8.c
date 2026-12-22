/*
 * FUN_1800041a8 at 1800041a8
 * undefined8 __fastcall FUN_1800041a8(longlong param_1, char param_2)
 * Address ranges: 1800041a8-18000423c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800041a8(longlong param_1,char param_2)

{
  BOOL BVar1;
  ulonglong in_RAX;
  undefined4 extraout_var;
  undefined8 *puVar2;
  
  if (*(longlong *)(param_1 + 0x3b0) != 0) {
    *(undefined8 *)(param_1 + 0x3b0) = 0;
    *(undefined4 *)(param_1 + 0x3b8) = 0;
    CloseHandle(*(HANDLE *)(param_1 + 0x3c0));
    BVar1 = CloseHandle(*(HANDLE *)(param_1 + 0x3c8));
    in_RAX = CONCAT44(extraout_var,BVar1);
    *(undefined8 *)(param_1 + 0x3c0) = 0;
    *(undefined8 *)(param_1 + 0x3c8) = 0;
    if (param_2 != '\0') {
      puVar2 = FUN_18005dd90((undefined8 *)(param_1 + 0x5dc),(undefined8 *)(param_1 + 0x3d0),0x20c);
      *(undefined1 *)(param_1 + 0x7e9) = 1;
      return CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

