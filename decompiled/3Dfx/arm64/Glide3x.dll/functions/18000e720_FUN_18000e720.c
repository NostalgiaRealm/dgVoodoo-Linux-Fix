/*
 * FUN_18000e720 at 18000e720
 * undefined __cdecl FUN_18000e720(longlong param_1, byte param_2)
 * Address ranges: 18000e720-18000e7bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000e720(longlong param_1,byte param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if (*(char *)(param_1 + 0x345a) != '\0') {
    *(undefined4 *)(param_1 + 0x33e8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3408) = 2;
    lVar1 = FUN_180047f30(*(longlong *)(param_1 + 0x3340) + 0x1a18,(byte *)(param_1 + 0x33a8));
    *(longlong *)(param_1 + 0x3448) = lVar1;
  }
  if ((*(char *)(param_1 + 0x345a) != '\0') || ((param_2 & 1) != 0)) {
    FUN_18004f2e8(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),
                  *(longlong *)(param_1 + 0x3448));
    uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0x3340) + 0x1548);
    FUN_180049d68(*(longlong *)(uVar2 + 0xb18),*(ulonglong *)(param_1 + 0x3448),
                  *(ulonglong *)(uVar2 + 0xb10),uVar2,*(ulonglong *)(uVar2 + 0xb78));
    *(undefined1 *)(param_1 + 0x345a) = 0;
  }
  return;
}

