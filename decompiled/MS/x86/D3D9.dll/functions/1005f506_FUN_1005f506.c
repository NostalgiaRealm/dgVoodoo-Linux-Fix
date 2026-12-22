/*
 * FUN_1005f506 at 1005f506
 * undefined __stdcall FUN_1005f506(int * param_1, int * param_2, uint param_3, uint param_4)
 * Address ranges: 1005f506-1005f5e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005f506(int *param_1,int *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  byte bVar5;
  uint local_14;
  char local_10;
  byte local_c;
  undefined3 uStack_b;
  void *local_8;
  
  uVar2 = FUN_1005ee45((byte)(param_3 >> 0x10));
  bVar5 = (byte)(param_4 >> 0x10);
  uVar3 = FUN_1005ee45(bVar5);
  _local_c = CONCAT31(uStack_b,(byte)uVar3);
  bVar1 = (byte)uVar2;
  if (((param_3 ^ param_4) & 0xff00ffff) == 0) {
    bVar1 = (byte)uVar3 | (byte)uVar2;
  }
  FUN_1005ef4e(&local_14,(int)param_1,param_3,bVar1);
  FUN_1005efa8(local_8,param_1,param_2,0,param_3,0,0,'\0',local_14,local_10);
  if ((((param_3 ^ param_4) & 0xff00ffff) == 0) && (local_14 != 0)) {
    param_1[0xdc] = local_14;
    *(byte *)(param_1 + 0xdd) = bVar5;
    param_1[0xe0] = -1;
    param_1[0xe3] = -1;
    param_1[0xe2] = -1;
    param_1[0xe1] = -1;
  }
  else {
    piVar4 = (int *)FUN_1005ef4e(&local_14,(int)param_1,param_4,(char)_local_c);
    FUN_1005efa8(local_8,param_1,param_2,1,param_4,0,0,'\0',*piVar4,(char)piVar4[1]);
  }
  return;
}

