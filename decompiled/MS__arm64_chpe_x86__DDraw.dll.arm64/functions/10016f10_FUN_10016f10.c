/*
 * FUN_10016f10 at 10016f10
 * undefined FUN_10016f10(void)
 * Address ranges: 10016f10-1001719b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10016f10(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  
  if (param_4 == 2) {
    FUN_100118d8(0,0,(float)*(uint *)(param_1 + 0x14),(float)*(uint *)(param_1 + 0x18),0,0,
                 (float)*(uint *)(param_1 + 0xdc),(float)*(uint *)(param_1 + 0xe0),
                 *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x1c),param_2,param_3,param_2,param_3,0,0);
  }
  else if (param_4 == 1) {
    FUN_100118d8(0,0,(float)*(uint *)(param_1 + 0xdc),(float)*(uint *)(param_1 + 0xe0),0,0,
                 (float)*(uint *)(param_1 + 0xdc),(float)*(uint *)(param_1 + 0xe0),
                 *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x1c),param_2,param_3,param_2,param_3,0,0);
    pbVar1 = (byte *)((param_2 >> 3 & 3) + param_1 + ((param_2 >> 5) + 0x55) * 4);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(param_2 & 7));
  }
  return;
}

