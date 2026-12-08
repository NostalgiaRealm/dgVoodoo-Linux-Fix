/*
 * FUN_1007bd2c at 1007bd2c
 * undefined4 __stdcall FUN_1007bd2c(int param_1, int * param_2, int * param_3)
 * Address ranges: 1007bd2c-1007bde9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007bd2c(int param_1,int *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_9 [5];
  
  uVar5 = 0x8876086c;
  if (param_2 == (int *)0x0) {
    return 0x8876086c;
  }
  if (param_3 == (int *)0x0) {
    return 0x8876086c;
  }
  FUN_100038db(local_9,(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  iVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  iVar3 = (**(code **)(*param_3 + 0x28))(param_3);
  if (iVar2 == iVar3) {
    if (iVar3 == 3) {
      uVar4 = FUN_100102ae(param_3 + -0x1e,param_2 + -0x1e);
      if ((char)uVar4 != '\0') {
        uVar5 = 0;
      }
    }
    else {
      if (iVar3 == 4) {
        bVar1 = FUN_1001183d(param_3 + -0x32,param_2 + -0x32);
      }
      else {
        if (iVar3 != 5) goto LAB_1007bdd6;
        uVar5 = FUN_100102ae(param_3 + -0x1e,param_2 + -0x1e);
        bVar1 = (byte)uVar5;
      }
      uVar5 = 0;
      if (bVar1 == 0) {
        uVar5 = 0x8876086c;
      }
    }
  }
LAB_1007bdd6:
  FUN_10003924(&stack0xffffffef);
  return uVar5;
}

