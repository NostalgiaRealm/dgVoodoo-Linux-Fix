/*
 * FUN_18001a178 at 18001a178
 * undefined __cdecl FUN_18001a178(longlong param_1, byte param_2)
 * Address ranges: 18001a178-18001a213
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001a178(longlong param_1,byte param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if (*(char *)(param_1 + 0x32da) != '\0') {
    *(undefined4 *)(param_1 + 0x3268) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3288) = 2;
    lVar1 = FUN_180044380(*(longlong *)(param_1 + 0x31c0) + 0x1a18,(byte *)(param_1 + 0x3228));
    *(longlong *)(param_1 + 13000) = lVar1;
  }
  if ((*(char *)(param_1 + 0x32da) != '\0') || ((param_2 & 1) != 0)) {
    FUN_18004b738(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                  *(longlong *)(param_1 + 13000));
    uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548);
    FUN_1800461b8(*(longlong *)(uVar2 + 0xb18),*(ulonglong *)(param_1 + 13000),
                  *(ulonglong *)(uVar2 + 0xb10),uVar2,*(ulonglong *)(uVar2 + 0xb78));
    *(undefined1 *)(param_1 + 0x32da) = 0;
  }
  return;
}

