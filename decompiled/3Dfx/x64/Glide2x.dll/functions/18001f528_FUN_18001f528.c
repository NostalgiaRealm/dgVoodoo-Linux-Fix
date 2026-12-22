/*
 * FUN_18001f528 at 18001f528
 * undefined __fastcall FUN_18001f528(longlong param_1)
 * Address ranges: 18001f528-18001f586
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001f528(longlong param_1)

{
  ulonglong uVar1;
  
  FUN_18001ed84(param_1,param_1);
  FUN_18004edd8(*(longlong **)(*(longlong *)(param_1 + 8) + 0x2978),
                *(longlong *)(*(longlong *)(param_1 + 8) + 0xa0),0);
  uVar1 = FUN_18004ef24(*(longlong *)(*(longlong *)(param_1 + 8) + 0x2978),
                        *(longlong *)(param_1 + 0x10));
  if (((char)uVar1 == '\0') &&
     (*(char *)(*(longlong *)(*(longlong *)(param_1 + 8) + 8) + 0x20) == '\0')) {
    FUN_18001fb0c(param_1);
  }
  return;
}

