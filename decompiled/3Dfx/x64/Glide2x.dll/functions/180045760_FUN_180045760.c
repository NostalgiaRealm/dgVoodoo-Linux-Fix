/*
 * FUN_180045760 at 180045760
 * undefined __fastcall FUN_180045760(longlong param_1, ulonglong param_2)
 * Address ranges: 180045760-1800457d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180045760(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = (param_2 & 0xffffffff) * 0x1b00;
  uVar1 = FUN_18005e800(lVar2 + param_1 + 0x1518);
  if ((char)uVar1 == '\0') {
    FUN_18005e840(lVar2 + param_1 + 0x1518);
  }
  FUN_1800478b4(*(longlong *)(lVar2 + 0x17a0 + param_1) + 8,'\0');
  lVar2 = *(longlong *)(lVar2 + 0x17a0 + param_1);
  FUN_1800409dc(*(longlong *)(lVar2 + 0xb10),*(ulonglong *)(lVar2 + 0xb80));
  return;
}

