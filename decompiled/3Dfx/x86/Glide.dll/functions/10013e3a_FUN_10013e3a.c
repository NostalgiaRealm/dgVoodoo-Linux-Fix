/*
 * FUN_10013e3a at 10013e3a
 * uint __fastcall FUN_10013e3a(int param_1)
 * Address ranges: 10013e3a-10013e5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10013e3a(int param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_100132c1(param_1);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x1c) + 0x78b);
    if (5 < uVar2) {
      return 4;
    }
  }
  return uVar2;
}

