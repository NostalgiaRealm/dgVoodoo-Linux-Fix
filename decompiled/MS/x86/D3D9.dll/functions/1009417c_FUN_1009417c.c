/*
 * FUN_1009417c at 1009417c
 * undefined4 __stdcall FUN_1009417c(int param_1, int * param_2, int * param_3)
 * Address ranges: 1009417c-1009426e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009417c(int param_1,int *param_2,int *param_3)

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
  FUN_10003f34(local_9,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  iVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  iVar3 = (**(code **)(*param_3 + 0x28))(param_3);
  if (iVar2 == iVar3) {
    if (iVar3 == 3) {
      if ((((*(uint *)(param_2[4] + 0x30) >> 10 & 1) == 0) ||
          ((*(uint *)(param_3[4] + 0x30) >> 10 & 1) != 0)) &&
         (uVar4 = FUN_100141ec(param_3 + -0x1e,param_2 + -0x1e), (char)uVar4 != '\0')) {
        uVar5 = 0;
      }
    }
    else {
      if (iVar3 == 4) {
        bVar1 = FUN_10015772(param_3 + -0x32,param_2 + -0x32);
      }
      else {
        if (iVar3 != 5) goto LAB_1009425b;
        if (((*(uint *)(param_2[4] + 0x30) >> 10 & 1) != 0) &&
           ((*(uint *)(param_3[4] + 0x30) >> 10 & 1) == 0)) goto LAB_1009425b;
        uVar5 = FUN_100141ec(param_3 + -0x1e,param_2 + -0x1e);
        bVar1 = (byte)uVar5;
      }
      uVar5 = 0;
      if (bVar1 == 0) {
        uVar5 = 0x8876086c;
      }
    }
  }
LAB_1009425b:
  FUN_10003f7d(&stack0xffffffef);
  return uVar5;
}

