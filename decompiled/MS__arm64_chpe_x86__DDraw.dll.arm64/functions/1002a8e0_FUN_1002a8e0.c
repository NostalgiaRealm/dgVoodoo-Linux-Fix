/*
 * FUN_1002a8e0 at 1002a8e0
 * undefined FUN_1002a8e0(void)
 * Address ranges: 1002a8e0-1002ae1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002a8e0(int param_1,uint param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int extraout_w10;
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined4 local_74;
  int local_70;
  undefined4 *local_6c;
  int *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  uint *local_5c;
  uint *puStack_58;
  uint *local_54;
  uint *puStack_50;
  
  iVar3 = param_2 + *(int *)(param_1 + 0x2c) * param_3;
  if (param_4 == 2) {
    local_70 = param_1 + 0x58;
    local_6c = (undefined4 *)(param_1 + 0x1ac);
    local_74 = *local_6c;
    piVar2 = (int *)(param_1 + 0x44);
    local_64 = (undefined4 *)(param_1 + 0x198);
    local_68 = piVar2;
    FUN_1007e6f0(*(undefined4 *)(*piVar2 + 0x1620),auStack_7c,*local_64,iVar3);
    local_60 = (undefined4 *)(param_1 + 0x60);
    FUN_1007e6f0(*(undefined4 *)(*piVar2 + 0x1618),auStack_78,*local_60,0);
    piVar2 = (int *)(param_1 + 0x1c);
    puStack_58 = (uint *)(param_1 + 0x130);
    local_5c = (uint *)(param_1 + 0x134);
    local_54 = (uint *)(param_1 + 0x18);
    puStack_50 = (uint *)(param_1 + 0x14);
    FUN_1001fc08(0,0,(float)*puStack_50,(float)*local_54,0,0,(float)*puStack_58,(float)*local_5c,
                 *(undefined4 *)(param_1 + 0xe0),*piVar2,*piVar2,param_2,iVar3,param_2,param_3,iVar3
                 ,0);
    if (((*(char *)(*piVar2 + 0x100c1860) != '\0') &&
        (iVar5 = FUN_10029eb8(param_1), piVar4 = local_68, *(char *)(iVar5 + extraout_w10) != '\0'))
       && (*(char *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x18 + 0x531) != '\0')) {
      iVar5 = param_2 + (*(int *)(param_1 + 0x24) + param_3) * *(int *)(param_1 + 0x2c);
      FUN_1007e6f0(*(undefined4 *)(*local_68 + 0x1620),auStack_78,*local_64,iVar3);
      FUN_1007e6f0(*(undefined4 *)(*piVar4 + 0x1618),auStack_7c,*local_60,1);
      FUN_1001fc08(0,0,(float)*puStack_50,(float)*local_54,0,0,(float)*puStack_58,(float)*local_5c,
                   *(undefined4 *)(param_1 + 0xe0),*piVar2,*piVar2,param_2,iVar5,param_2,param_3,
                   iVar5,0);
    }
  }
  else if (param_4 == 1) {
    FUN_1007e6f0(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x1620),auStack_78,
                 *(undefined4 *)(param_1 + 0x110),iVar3);
    FUN_1007e6f0(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x1618),auStack_7c,
                 *(undefined4 *)(param_1 + 0x60),0);
    FUN_1001fc08(0,0,(float)*(uint *)(param_1 + 0x130),(float)*(uint *)(param_1 + 0x134),0,0,
                 (float)*(uint *)(param_1 + 0x130),(float)*(uint *)(param_1 + 0x134),
                 *(undefined4 *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x1c),param_2,iVar3,param_2,param_3,iVar3,0);
    pbVar1 = (byte *)((param_2 >> 3 & 3) + param_1 + ((param_2 >> 5) + 0x70) * 4);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(param_2 & 7));
  }
  return;
}

