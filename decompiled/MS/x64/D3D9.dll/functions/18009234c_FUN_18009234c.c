/*
 * FUN_18009234c at 18009234c
 * ulonglong __fastcall FUN_18009234c(longlong param_1)
 * Address ranges: 18009234c-1800923a9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18009234c(longlong param_1)

{
  ulonglong uVar1;
  
  if ((*(char *)(param_1 + 0x249) == '\0') || (*(char *)(param_1 + 0x24a) == '\0')) {
    FUN_18008e388(param_1,'\0');
    uVar1 = param_1 + 0x60;
  }
  else {
    if ((*(longlong *)(param_1 + 0x198) == 0) || (*(longlong *)(param_1 + 0x1d8) == 0)) {
      FUN_18009096c(param_1);
    }
    uVar1 = -(ulonglong)(*(longlong *)(param_1 + 0x198) != 0) & param_1 + 0x180U;
  }
  return uVar1;
}

