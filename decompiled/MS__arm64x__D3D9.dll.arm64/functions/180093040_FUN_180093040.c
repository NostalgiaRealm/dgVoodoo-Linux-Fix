/*
 * FUN_180093040 at 180093040
 * undefined FUN_180093040(void)
 * Address ranges: 180093040-18009318f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180093040(longlong *param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 local_60 [2];
  undefined4 local_50;
  int iStack_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((int)param_1[7] != -1) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 8);
  if ((uVar1 < 0x19) && ((0x1000800U >> (ulonglong)(uVar1 & 0x1f) & 1) != 0)) {
LAB_1800930a0:
    *(undefined4 *)(param_1 + 7) = *(undefined4 *)((longlong)param_1 + 0x2c);
  }
  else {
    if (uVar1 == 0x1c) {
      uVar4 = 0x1d;
    }
    else if (uVar1 == 0x47) {
      uVar4 = 0x48;
    }
    else if (uVar1 == 0x4a) {
      uVar4 = 0x4b;
    }
    else {
      if (uVar1 != 0x4d) goto LAB_1800930a0;
      uVar4 = 0x4e;
    }
    iVar2 = FUN_1800e2fc0(*(undefined8 *)(*(longlong *)((longlong)param_1 + 0xc) + 0x1970),1);
    *(int *)(param_1 + 7) = iVar2;
    if (iVar2 != -1) {
      iStack_4c = (param_2 & 0xff) * 4 + 5;
      local_48 = 0x1688;
      uStack_34 = 0;
      local_40 = 0;
      uStack_3c = 0;
      if (iStack_4c == 5) {
        uStack_3c = 0xffffffff;
        uStack_34 = 1;
      }
      else if (iStack_4c == 9) {
        uStack_3c = 0xffffffff;
      }
      uStack_2c = 0;
      uStack_30 = 0;
      uStack_38 = 0;
      local_50 = uVar4;
      FUN_1800e3900(*(undefined8 *)(*(longlong *)((longlong)param_1 + 0xc) + 0x1970),local_60,iVar2,
                    0);
      if (param_3 == 0) {
        param_3 = *(longlong *)((longlong)param_1 + 0x14);
      }
      plVar3 = *(longlong **)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x20 + 0x6d0);
      (**(code **)(*plVar3 + 0x90))(plVar3,param_3,&local_50,local_60[0]);
    }
  }
  return;
}

