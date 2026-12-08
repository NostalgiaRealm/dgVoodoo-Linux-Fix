/*
 * FUN_180047d6c at 180047d6c
 * undefined __fastcall FUN_180047d6c(longlong param_1, ulonglong param_2)
 * Address ranges: 180047d6c-180047de3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047d6c(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = (param_2 & 0xffffffff) * 0x1b00;
  uVar1 = FUN_1800603b0(lVar2 + param_1 + 0x1518);
  if ((char)uVar1 == '\0') {
    FUN_1800603f0(lVar2 + param_1 + 0x1518);
  }
  FUN_180049ec0(*(longlong *)(lVar2 + 0x17a0 + param_1) + 8,'\0');
  lVar2 = *(longlong *)(lVar2 + 0x17a0 + param_1);
  FUN_180042fe8(*(longlong *)(lVar2 + 0xb10),*(ulonglong *)(lVar2 + 0xb80));
  return;
}

