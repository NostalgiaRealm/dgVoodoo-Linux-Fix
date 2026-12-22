/*
 * FUN_1800e4438 at 1800e4438
 * undefined __fastcall FUN_1800e4438(longlong param_1, ulonglong param_2)
 * Address ranges: 1800e4438-1800e44af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e4438(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = (param_2 & 0xffffffff) * 0x1b00;
  uVar1 = FUN_1800f91a0(lVar2 + param_1 + 0x1518);
  if ((char)uVar1 == '\0') {
    FUN_1800f91e0(lVar2 + param_1 + 0x1518);
  }
  FUN_1800e0ec4(*(longlong *)(lVar2 + 0x17a0 + param_1) + 8,'\0');
  lVar2 = *(longlong *)(lVar2 + 0x17a0 + param_1);
  FUN_1800e629c(*(longlong *)(lVar2 + 0xb10),*(ulonglong *)(lVar2 + 0xb80));
  return;
}

