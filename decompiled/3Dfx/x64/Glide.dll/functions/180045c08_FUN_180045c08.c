/*
 * FUN_180045c08 at 180045c08
 * undefined __fastcall FUN_180045c08(longlong param_1, ulonglong param_2)
 * Address ranges: 180045c08-180045c7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180045c08(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = (param_2 & 0xffffffff) * 0x1b00;
  uVar1 = FUN_18005ecb0(lVar2 + param_1 + 0x1518);
  if ((char)uVar1 == '\0') {
    FUN_18005ecf0(lVar2 + param_1 + 0x1518);
  }
  FUN_180047d5c(*(longlong *)(lVar2 + 0x17a0 + param_1) + 8,'\0');
  lVar2 = *(longlong *)(lVar2 + 0x17a0 + param_1);
  FUN_180040e84(*(longlong *)(lVar2 + 0xb10),*(ulonglong *)(lVar2 + 0xb80));
  return;
}

