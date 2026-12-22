/*
 * FUN_100ccb28 at 100ccb28
 * undefined FUN_100ccb28(void)
 * Address ranges: 100ccb28-100ccca3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ccb28(int *param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_80 [4];
  undefined4 local_70;
  int iStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  piVar1 = param_1 + 9;
  if (*piVar1 != -1) {
    return;
  }
  uVar2 = param_1[0xb];
  if ((uVar2 < 0x19) && ((0x1000800U >> (ulonglong)(uVar2 & 0x1f) & 1) != 0)) {
LAB_100ccb98:
    *piVar1 = param_1[6];
  }
  else {
    if (uVar2 == 0x1c) {
      uVar4 = 0x1d;
    }
    else if (uVar2 == 0x47) {
      uVar4 = 0x48;
    }
    else if (uVar2 == 0x4a) {
      uVar4 = 0x4b;
    }
    else {
      if (uVar2 != 0x4d) goto LAB_100ccb98;
      uVar4 = 0x4e;
    }
    iVar3 = FUN_101301d0(*(undefined4 *)(param_1[2] + 0x1618),1);
    *piVar1 = iVar3;
    if (iVar3 != -1) {
      iStack_6c = (param_2 & 0xff) * 4 + 5;
      local_68 = 0x1688;
      uStack_58 = 0;
      local_60 = 0;
      if (iStack_6c == 5) {
        local_60 = 0xffffffff00000000;
        uStack_58 = 0x100000000;
      }
      else if (iStack_6c == 9) {
        uStack_58 = 0;
        local_60 = 0xffffffff00000000;
      }
      local_50 = 0;
      local_70 = uVar4;
      FUN_10130d40(*(undefined4 *)(param_1[2] + 0x1618),local_80,iVar3,0);
      if (param_3 == 0) {
        param_3 = param_1[3];
      }
      FUN_10130fe8(*param_1 + 0x520,param_1[1],param_3,&local_70,local_80[0]);
    }
  }
  return;
}

