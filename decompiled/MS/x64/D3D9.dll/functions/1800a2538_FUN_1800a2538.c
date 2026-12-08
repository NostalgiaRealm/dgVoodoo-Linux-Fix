/*
 * FUN_1800a2538 at 1800a2538
 * ulonglong __fastcall FUN_1800a2538(longlong param_1, char param_2)
 * Address ranges: 1800a2538-1800a25b6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800a2538(longlong param_1,char param_2)

{
  ulonglong uVar1;
  
  if ((*(char *)(param_1 + 0x24d) == '\0') || (*(char *)(param_1 + 0x24e) == '\0')) {
    FUN_18009e2ac(param_1,'\0',param_2);
    uVar1 = param_1 + 0x60;
  }
  else {
    if ((*(longlong *)(param_1 + 0x1b8) == 0) || (*(longlong *)(param_1 + 0x208) == 0)) {
      if (param_2 != '\0') {
        FUN_1800fb8d0(*(longlong *)(param_1 + 0x58) + 0x12c0);
      }
      FUN_1800a0514(param_1);
    }
    uVar1 = -(ulonglong)(*(longlong *)(param_1 + 0x1b8) != 0) & param_1 + 0x1a4U;
  }
  return uVar1;
}

