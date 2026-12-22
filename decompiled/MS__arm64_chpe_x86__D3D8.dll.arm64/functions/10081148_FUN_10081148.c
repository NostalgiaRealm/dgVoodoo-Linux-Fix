/*
 * FUN_10081148 at 10081148
 * undefined FUN_10081148(void)
 * Address ranges: 10081148-100811c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10081148(undefined8 param_1,int param_2,int param_3,byte param_4)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  
  puVar1 = (uint *)(param_2 + param_3 * 4 + 0xdc);
  if (*puVar1 == 0) {
    if (*(char *)(param_2 + 0x1af) == '\0') {
      puVar2 = (uint *)(param_2 + 0x148);
      *puVar1 = *puVar2 | 0x410100;
      *(char *)(*puVar2 + param_2 + 0x136) = (char)param_3;
      *puVar2 = *puVar2 + 1;
    }
    else {
      *puVar1 = *(byte *)(param_2 + param_3 + 0x136) | 0x410100;
    }
  }
  pbVar3 = (byte *)(param_2 + param_3 + 0x124);
  *pbVar3 = *pbVar3 | param_4;
  return *puVar1;
}

