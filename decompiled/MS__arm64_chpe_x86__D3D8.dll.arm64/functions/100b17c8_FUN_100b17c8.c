/*
 * FUN_100b17c8 at 100b17c8
 * undefined FUN_100b17c8(void)
 * Address ranges: 100b17c8-100b1a23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b17c8(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  
  iVar3 = param_2 + *(int *)(param_1 + 0x2c) * param_3;
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_100a5ad0(*(undefined4 *)(param_1 + 0xe0),2,*(undefined4 *)(param_1 + 8));
  }
  uVar4 = FUN_100b3d30(param_1,0,0);
  fVar5 = (float)(uint)(1 << (ulonglong)(param_2 & 0x1f));
  piVar1 = (int *)(param_1 + 0x44);
  FUN_100f9c00(*(undefined4 *)(*piVar1 + 0x1618),auStack_4c,uVar4,0);
  FUN_100f9c00(*(undefined4 *)(*piVar1 + 0x161c),auStack_48,*(undefined4 *)(param_1 + 0x194),iVar3);
  FUN_100f9c00(*(undefined4 *)(*piVar1 + 0x161c),auStack_44,*(undefined4 *)(param_1 + 0x158),iVar3);
  iVar2 = *(int *)(param_1 + 0x1c);
  FUN_100a5f58(0,0,(float)*(uint *)(param_1 + 0x14) / fVar5,(float)*(uint *)(param_1 + 0x18) / fVar5
               ,0,0,(float)*(uint *)(param_1 + 0x130) / fVar5,
               (float)*(uint *)(param_1 + 0x134) / fVar5,*(undefined4 *)(param_1 + 0xe0),iVar2,iVar2
               ,param_2,iVar3,param_2,param_3,iVar3,*(undefined4 *)(param_1 + 0x148));
  return;
}

