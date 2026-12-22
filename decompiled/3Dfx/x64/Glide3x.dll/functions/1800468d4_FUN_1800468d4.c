/*
 * FUN_1800468d4 at 1800468d4
 * undefined __fastcall FUN_1800468d4(longlong param_1, ulonglong param_2)
 * Address ranges: 1800468d4-18004694b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800468d4(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = (param_2 & 0xffffffff) * 0x1b00;
  uVar1 = FUN_18005ecb0(lVar2 + param_1 + 0x1518);
  if ((char)uVar1 == '\0') {
    FUN_18005ecf0(lVar2 + param_1 + 0x1518);
  }
  FUN_180048aa4(*(longlong *)(lVar2 + 0x17a0 + param_1) + 8,'\0');
  lVar2 = *(longlong *)(lVar2 + 0x17a0 + param_1);
  FUN_180041b98(*(longlong *)(lVar2 + 0xb10),*(ulonglong *)(lVar2 + 0xb80));
  return;
}

