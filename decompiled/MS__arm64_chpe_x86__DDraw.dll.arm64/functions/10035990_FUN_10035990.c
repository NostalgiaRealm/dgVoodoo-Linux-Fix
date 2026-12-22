/*
 * FUN_10035990 at 10035990
 * undefined FUN_10035990(void)
 * Address ranges: 10035990-10035a6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10035990(undefined8 param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5
                 ,float *param_6)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int extraout_w1;
  float fVar4;
  
  if ((param_5 & 1) == 0) {
    bVar2 = true;
    uVar3 = FUN_100351d8(param_1,param_2,param_3,param_4);
    iVar1 = extraout_w1 * 0x2c;
    *param_6 = (float)((uint)(byte)(&DAT_100ca7a8)[iVar1] & uVar3 >> 0x18) / 255.0;
    param_6[1] = (float)((uint)(byte)(&DAT_100ca7a9)[iVar1] & uVar3 >> 0x10) / 255.0;
    param_6[2] = (float)((uint)(byte)(&DAT_100ca7aa)[iVar1] & uVar3 >> 8) / 255.0;
    fVar4 = (float)((byte)(&DAT_100ca7ab)[iVar1] & uVar3) / 255.0;
  }
  else {
    param_6[2] = 0.0;
    param_6[1] = 0.0;
    *param_6 = (float)param_4;
    fVar4 = 0.0;
    bVar2 = param_4 == (int)(float)param_4;
  }
  param_6[3] = fVar4;
  return bVar2;
}

