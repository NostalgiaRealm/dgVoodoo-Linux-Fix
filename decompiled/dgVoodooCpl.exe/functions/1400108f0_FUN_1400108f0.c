/*
 * FUN_1400108f0 at 1400108f0
 * ulonglong __fastcall FUN_1400108f0(longlong param_1, undefined4 param_2)
 * Address ranges: 1400108f0-14001093f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1400108f0(longlong param_1,undefined4 param_2)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    in_RAX = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(char *)(param_1 + 0x21) = (char)in_RAX;
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  if (*(char *)(param_1 + 0x22) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00014001092f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x68))
                      (*(longlong **)(param_1 + 0x10),param_2);
    return uVar1;
  }
  return in_RAX & 0xffffffffffffff00;
}

