/*
 * FUN_1007c1b8 at 1007c1b8
 * undefined4 __stdcall FUN_1007c1b8(int param_1, int * param_2, int * param_3)
 * Address ranges: 1007c1b8-1007c272
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007c1b8(int param_1,int *param_2,int *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_9 [5];
  
  uVar5 = 0x8876086c;
  if (param_2 == (int *)0x0) {
    return 0x8876086c;
  }
  if (param_3 == (int *)0x0) {
    return 0x8876086c;
  }
  FUN_100038a1(local_9,(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  iVar3 = (**(code **)(*param_2 + 0x28))(param_2);
  iVar4 = (**(code **)(*param_3 + 0x28))(param_3);
  if (iVar3 == iVar4) {
    if (iVar4 == 3) {
      cVar2 = FUN_10010334(param_3 + -0x1e,param_2 + -0x1e);
      if (cVar2 != '\0') {
        uVar5 = 0;
      }
    }
    else {
      if (iVar4 == 4) {
        bVar1 = FUN_100118a7(param_3 + -0x32,param_2 + -0x32);
      }
      else {
        if (iVar4 != 5) goto LAB_1007c25f;
        bVar1 = FUN_10010334(param_3 + -0x1e,param_2 + -0x1e);
      }
      uVar5 = 0;
      if (bVar1 == 0) {
        uVar5 = 0x8876086c;
      }
    }
  }
LAB_1007c25f:
  FUN_100038ea(&stack0xffffffef);
  return uVar5;
}

