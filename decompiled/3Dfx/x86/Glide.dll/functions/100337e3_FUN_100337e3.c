/*
 * FUN_100337e3 at 100337e3
 * undefined __fastcall FUN_100337e3(int param_1, char param_2)
 * Address ranges: 100337e3-1003381c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100337e3(int param_1,char param_2)

{
  uint uVar1;
  
  if (param_2 == '\0') {
    FUN_1004889e(param_1,*(uint *)(param_1 + 0xa0));
    uVar1 = 0;
  }
  else {
    FUN_1004889e(param_1,*(uint *)(param_1 + 0xa0) & 0xff | 0x310000);
    uVar1 = *(byte *)(param_1 + 0xa0) | 0x1d0000;
  }
  *(uint *)(param_1 + 0xa0) = uVar1;
  return;
}

