/*
 * FUN_1003b958 at 1003b958
 * undefined FUN_1003b958(void)
 * Address ranges: 1003b958-1003ba1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1003b958(int param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  *(undefined4 *)((int)param_2 + 0x3c) = 0x3f800000;
  *(undefined4 *)(param_2 + 5) = 0x3f800000;
  *(undefined4 *)((int)param_2 + 0x14) = 0x3f800000;
  uVar4 = 0;
  *(undefined4 *)param_2 = 0x3f800000;
  do {
    pfVar2 = (float *)(param_1 + uVar4 * 4);
    uVar5 = 0;
    do {
      pfVar3 = (float *)(param_3 + uVar5 * 0x10);
      iVar1 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(float *)((int)param_2 + (uVar4 + iVar1) * 4) =
           pfVar2[4] * pfVar3[1] + *pfVar2 * *pfVar3 + pfVar2[8] * pfVar3[2] +
           pfVar2[0xc] * pfVar3[3];
    } while (uVar5 < 4);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  return param_2;
}

