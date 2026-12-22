/*
 * FUN_1801a75a8 at 1801a75a8
 * undefined FUN_1801a75a8(void)
 * Address ranges: 1801a75a8-1801a76eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a75a8(longlong *param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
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
LAB_1801a7608:
    *(undefined4 *)(param_1 + 7) = *(undefined4 *)((longlong)param_1 + 0x2c);
  }
  else {
    if (uVar1 == 0x1c) {
      uVar3 = 0x1d;
    }
    else if (uVar1 == 0x47) {
      uVar3 = 0x48;
    }
    else if (uVar1 == 0x4a) {
      uVar3 = 0x4b;
    }
    else {
      if (uVar1 != 0x4d) goto LAB_1801a7608;
      uVar3 = 0x4e;
    }
    iVar2 = FUN_180204d28(*(undefined8 *)(*(longlong *)((longlong)param_1 + 0xc) + 0x1970),1);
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
      local_50 = uVar3;
      FUN_1802056f0(*(undefined8 *)(*(longlong *)((longlong)param_1 + 0xc) + 0x1970),local_60,iVar2,
                    0);
      if (param_3 == 0) {
        param_3 = *(longlong *)((longlong)param_1 + 0x14);
      }
      FUN_180205918(*param_1 + 0x6d0,(int)param_1[1],param_3,&local_50,local_60[0]);
    }
  }
  return;
}

