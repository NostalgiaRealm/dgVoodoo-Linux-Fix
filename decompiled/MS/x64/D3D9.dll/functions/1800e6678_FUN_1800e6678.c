/*
 * FUN_1800e6678 at 1800e6678
 * undefined __fastcall FUN_1800e6678(longlong param_1, ulonglong param_2)
 * Address ranges: 1800e6678-1800e66ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e6678(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = (param_2 & 0xffffffff) * 0x1b00;
  uVar1 = FUN_1800fb890(lVar2 + param_1 + 0x1518);
  if ((char)uVar1 == '\0') {
    FUN_1800fb8d0(lVar2 + param_1 + 0x1518);
  }
  FUN_1800e30e4(*(longlong *)(lVar2 + 0x17a0 + param_1) + 8,'\0');
  lVar2 = *(longlong *)(lVar2 + 0x17a0 + param_1);
  FUN_1800e85ec(*(longlong *)(lVar2 + 0xb10),*(ulonglong *)(lVar2 + 0xb80));
  return;
}

