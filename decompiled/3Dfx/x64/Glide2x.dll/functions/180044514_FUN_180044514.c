/*
 * FUN_180044514 at 180044514
 * undefined __fastcall FUN_180044514(longlong param_1, ulonglong param_2)
 * Address ranges: 180044514-18004458b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180044514(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = (param_2 & 0xffffffff) * 0x1b00;
  uVar1 = FUN_18005d3c0(lVar2 + param_1 + 0x1518);
  if ((char)uVar1 == '\0') {
    FUN_18005d400(lVar2 + param_1 + 0x1518);
  }
  FUN_1800466e4(*(longlong *)(lVar2 + 0x17a0 + param_1) + 8,'\0');
  lVar2 = *(longlong *)(lVar2 + 0x17a0 + param_1);
  FUN_18003f7d8(*(longlong *)(lVar2 + 0xb10),*(ulonglong *)(lVar2 + 0xb80));
  return;
}

