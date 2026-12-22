/*
 * FUN_100502e1 at 100502e1
 * undefined __stdcall FUN_100502e1(int * param_1, int * param_2, uint param_3, uint param_4)
 * Address ranges: 100502e1-100503c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100502e1(int *param_1,int *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  undefined4 extraout_EDX;
  undefined8 uVar5;
  uint local_14;
  char local_10;
  byte local_c;
  undefined3 uStack_b;
  undefined4 local_8;
  
  uVar2 = FUN_1004fc79((byte)(param_3 >> 0x10));
  bVar4 = (byte)(param_4 >> 0x10);
  uVar3 = FUN_1004fc79(bVar4);
  _local_c = CONCAT31(uStack_b,(byte)uVar3);
  bVar1 = (byte)uVar2;
  if (((param_3 ^ param_4) & 0xff00ffff) == 0) {
    bVar1 = (byte)uVar3 | (byte)uVar2;
  }
  FUN_1004fd85(&local_14,(int)param_1,param_3,bVar1);
  FUN_1004fddf(local_8,extraout_EDX,param_1,param_2,0,param_3,0,0,'\0',local_14,local_10);
  if ((((param_3 ^ param_4) & 0xff00ffff) == 0) && (local_14 != 0)) {
    param_1[0xa0] = local_14;
    *(byte *)(param_1 + 0xa1) = bVar4;
    param_1[0xa4] = -1;
    param_1[0xa7] = -1;
    param_1[0xa6] = -1;
    param_1[0xa5] = -1;
  }
  else {
    uVar5 = FUN_1004fd85(&local_14,(int)param_1,param_4,(char)_local_c);
    FUN_1004fddf(local_8,(int)((ulonglong)uVar5 >> 0x20),param_1,param_2,1,param_4,0,0,'\0',
                 *(int *)uVar5,(char)((int *)uVar5)[1]);
  }
  return;
}

