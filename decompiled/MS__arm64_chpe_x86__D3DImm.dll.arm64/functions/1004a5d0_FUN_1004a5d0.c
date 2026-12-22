/*
 * FUN_1004a5d0 at 1004a5d0
 * undefined FUN_1004a5d0(void)
 * Address ranges: 1004a5d0-1004a64f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1004a5d0(undefined8 param_1,undefined8 param_2,int param_3,int param_4,byte param_5)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  
  puVar1 = (uint *)(param_3 + param_4 * 4 + 0xcc);
  if (*puVar1 == 0) {
    if (*(char *)(param_3 + 0x193) == '\0') {
      puVar2 = (uint *)(param_3 + 300);
      *puVar1 = *puVar2 | 0x410100;
      *(char *)(*puVar2 + param_3 + 0x11c) = (char)param_4;
      *puVar2 = *puVar2 + 1;
    }
    else {
      *puVar1 = *(byte *)(param_3 + param_4 + 0x11c) | 0x410100;
    }
  }
  pbVar3 = (byte *)(param_3 + param_4 + 0x10c);
  *pbVar3 = *pbVar3 | param_5;
  return *puVar1;
}

