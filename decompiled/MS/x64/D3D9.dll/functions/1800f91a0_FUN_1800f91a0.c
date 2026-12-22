/*
 * FUN_1800f91a0 at 1800f91a0
 * ulonglong __fastcall FUN_1800f91a0(longlong param_1)
 * Address ranges: 1800f91a0-1800f91d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800f91a0(longlong param_1)

{
  DWORD DVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  
  uVar2 = 0;
  if (*(char *)(param_1 + 0x240) != '\0') {
    DVar1 = GetCurrentThreadId();
    uVar2 = CONCAT44(extraout_var,DVar1);
    if (*(DWORD *)(param_1 + 0x234) != DVar1) {
      return uVar2 & 0xffffffffffffff00;
    }
  }
  return CONCAT71((int7)(uVar2 >> 8),1);
}

