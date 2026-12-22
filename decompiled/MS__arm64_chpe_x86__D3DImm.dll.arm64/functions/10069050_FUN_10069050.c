/*
 * FUN_10069050 at 10069050
 * undefined FUN_10069050(void)
 * Address ranges: 10069050-1006923b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10069050(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_40 [16];
  
  iVar2 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar2 == 0) {
    FUN_1004f240(0);
  }
  FUN_1009e290(auStack_40);
  iVar2 = -0x7ff8ffa9;
  if (param_2 != (int *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x98);
    if (*param_2 == 0x50) {
      uVar5 = *(undefined8 *)param_2;
      uVar4 = *(undefined8 *)(param_2 + 6);
      uVar3 = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(param_1 + 0x54) = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_1 + 0x4c) = uVar5;
      *(undefined8 *)(param_1 + 100) = uVar4;
      *(undefined8 *)(param_1 + 0x5c) = uVar3;
      uVar5 = *(undefined8 *)(param_2 + 8);
      uVar4 = *(undefined8 *)(param_2 + 0xe);
      uVar3 = *(undefined8 *)(param_2 + 0xc);
      *(undefined8 *)(param_1 + 0x74) = *(undefined8 *)(param_2 + 10);
      *(undefined8 *)(param_1 + 0x6c) = uVar5;
      *(undefined8 *)(param_1 + 0x84) = uVar4;
      *(undefined8 *)(param_1 + 0x7c) = uVar3;
      uVar3 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 0x94) = *(undefined8 *)(param_2 + 0x12);
      *(undefined8 *)(param_1 + 0x8c) = uVar3;
      *(undefined1 *)(param_1 + 0xa0) = 1;
      iVar2 = FUN_10069010(param_1,param_2);
    }
    else {
      iVar2 = -0x7ff8ffa9;
      if (*param_2 == 0x4c) {
        *(undefined4 *)(param_1 + 0x4c) = 0x50;
        *(int *)(param_1 + 0x50) = param_2[1];
        uVar3 = *(undefined8 *)(param_2 + 2);
        *(undefined8 *)(param_1 + 0x5c) = *(undefined8 *)(param_2 + 4);
        *(undefined8 *)(param_1 + 0x54) = uVar3;
        *(undefined8 *)(param_1 + 100) = *(undefined8 *)(param_2 + 6);
        *(int *)(param_1 + 0x6c) = param_2[8];
        *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 9);
        *(int *)(param_1 + 0x78) = param_2[0xb];
        *(int *)(param_1 + 0x7c) = param_2[0xc];
        *(int *)(param_1 + 0x80) = param_2[0xd];
        *(int *)(param_1 + 0x84) = param_2[0xe];
        *(int *)(param_1 + 0x88) = param_2[0xf];
        *(int *)(param_1 + 0x8c) = param_2[0x10];
        *(int *)(param_1 + 0x90) = param_2[0x11];
        *(int *)(param_1 + 0x94) = param_2[0x12];
        *(uint *)(param_1 + 0x98) = 1;
        *(undefined1 *)(param_1 + 0xa0) = 0;
        iVar2 = FUN_10069010(param_1,param_2);
      }
    }
    if ((-1 < iVar2) && (*(int *)(param_1 + 0x9c) != 0)) {
      FUN_1006bfa0(*(int *)(param_1 + 0x9c),param_1,uVar1 & 1);
    }
  }
  FUN_1009e1e0(auStack_40);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return iVar2;
}

