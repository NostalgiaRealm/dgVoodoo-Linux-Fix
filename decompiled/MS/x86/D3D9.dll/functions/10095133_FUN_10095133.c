/*
 * FUN_10095133 at 10095133
 * undefined4 __stdcall FUN_10095133(int param_1, uint param_2, int * param_3)
 * Address ranges: 10095133-100952e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10095133(int param_1,uint param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  char local_5;
  
  if ((((0xf < param_2) && (param_2 != 0x100)) && (param_2 != 0x101)) &&
     (((param_2 != 0x102 && (param_2 != 0x103)) && (param_2 != 0x104)))) {
    return 0x8876086c;
  }
  FUN_10003eef(&local_5,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  piVar3 = (int *)0x0;
  piVar4 = (int *)0x0;
  if (param_3 != (int *)0x0) {
    iVar2 = (**(code **)(*param_3 + 0x28))(param_3);
    if (iVar2 == 3) {
LAB_100951b1:
      piVar3 = (int *)0x0;
      piVar4 = param_3 + -0x1e;
    }
    else if (iVar2 == 4) {
      piVar3 = param_3 + -0x32;
    }
    else {
      if (iVar2 == 5) goto LAB_100951b1;
      piVar3 = (int *)0x0;
    }
  }
  if ((param_2 < 0x100) || (0x104 < param_2)) {
    FUN_10006553((void *)(param_1 + -0x66b4),param_2,piVar4,piVar3);
    goto LAB_100952d2;
  }
  piVar6 = (int *)0x0;
  if (piVar4 == (int *)0x0) {
    if (piVar3 != (int *)0x0) {
      param_3 = (int *)piVar3[0x2c];
      iVar2 = piVar3[5] + -0x66b4;
      piVar6 = piVar3;
      if (piVar3[5] == 0) {
        iVar2 = 0;
      }
      goto LAB_1009522c;
    }
  }
  else {
    param_3 = (int *)piVar4[0x18];
    iVar2 = piVar4[5] + -0x66b4;
    piVar6 = piVar4;
    if (piVar4[5] == 0) {
      iVar2 = 0;
    }
LAB_1009522c:
    if (((param_3 == (int *)0x3) ||
        (((param_3 == (int *)0x2 && (*(int *)(param_1 + -0x58ec) != 3)) || (iVar2 != 0)))) &&
       (iVar2 != param_1 + -0x66b4)) goto LAB_100952d2;
  }
  uVar5 = param_2 - 0x100;
  if (*(char *)(param_1 + -0x62f0) == '\0') {
    FUN_100927db((void *)(param_1 + -0x66b4),uVar5,(int)piVar6,piVar4,piVar3);
  }
  else {
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))();
    }
    iVar2 = *(int *)(*(int *)(param_1 + -0x6300) + *(int *)(param_1 + -0x62f4) * 4);
    piVar3 = *(int **)(iVar2 + 0x4fa0 + uVar5 * 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    *(int **)(iVar2 + 0x4fa0 + uVar5 * 4) = piVar6;
    pbVar1 = (byte *)(iVar2 + 0xac50 + (uVar5 >> 5) * 4 + ((int)(uVar5 & 0x1f) >> 3));
    *pbVar1 = *pbVar1 | '\x01' << (uVar5 & 7);
  }
LAB_100952d2:
  FUN_10003f38(&local_5);
  return 0;
}

