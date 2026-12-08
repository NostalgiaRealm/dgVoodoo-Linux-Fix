/*
 * FUN_10028d20 at 10028d20
 * undefined FUN_10028d20(void)
 * Address ranges: 10028d20-10028ddb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10028d20(int param_1,ulonglong param_2,undefined4 param_3)

{
  byte *pbVar1;
  int extraout_w10;
  uint uVar2;
  undefined1 auStack_30 [16];
  
  FUN_10158000(auStack_30);
  uVar2 = (uint)param_2;
  if (*(char *)(param_1 + 0x3c4) == '\0') {
    FUN_10039278(*(int *)(param_1 + 0xd80) + uVar2 * 0x40,param_3);
    FUN_10028b60(param_1,param_2 & 0xffffffff);
  }
  else {
    FUN_10039278(*(int *)(*(int *)(param_1 + 0x3b4) + *(int *)(param_1 + 0x3c0) * 4) + uVar2 * 0x40
                 + 0x770,param_3);
    pbVar1 = (byte *)(((uint)((param_2 & 0xffffffff) >> 3) & 3) +
                     extraout_w10 + ((uVar2 >> 5) + 0x2afa) * 4);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar2 & 7));
  }
  FUN_10157f50(auStack_30);
  return;
}

