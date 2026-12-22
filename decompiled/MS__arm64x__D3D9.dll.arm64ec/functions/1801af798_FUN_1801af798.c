/*
 * FUN_1801af798 at 1801af798
 * undefined FUN_1801af798(void)
 * Address ranges: 1801af798-1801af997
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1801af798(longlong param_1,int param_2,int param_3,undefined8 param_4,undefined4 param_5,
                  undefined8 param_6)

{
  uint uVar1;
  undefined *puVar2;
  undefined1 uVar3;
  char cVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  code *extraout_x11;
  longlong lVar9;
  longlong lVar10;
  undefined1 local_80 [8];
  code *local_78;
  undefined8 *local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  lVar9 = param_1 + -0x100;
  local_78 = (code *)param_4;
  lVar5 = FUN_1801af070(lVar9,1);
  if (lVar5 == 0) {
    return '\0';
  }
  local_80[0] = 0;
  cVar4 = FUN_1801a9a80(lVar9,lVar5,param_2,param_3,local_78,param_5,param_6,&local_50,local_80);
  uVar3 = local_80[0];
  if (cVar4 == '\0') {
    return '\0';
  }
  lVar10 = *(longlong *)(param_1 + -0xa8);
  uVar1 = param_2 + *(int *)(param_1 + -0xc4) * param_3;
  local_78 = FUN_1801af9a0;
  lVar5 = lVar10 + 0x12c0;
  uStack_58 = uStack_48;
  local_60 = local_50;
  FUN_18021af30(lVar5);
  if (*(char *)(lVar10 + 0x1500) == '\0') {
LAB_1801af8fc:
    puVar2 = __hybrid_os_arm64x_dispatch_icall;
    plVar6 = *(longlong **)(lVar10 + 0x14e0);
    *plVar6 = lVar9;
    *(uint *)(plVar6 + 1) = uVar1;
    *(undefined8 *)((longlong)plVar6 + 0x14) = uStack_58;
    *(undefined8 *)((longlong)plVar6 + 0xc) = local_60;
    *(undefined1 *)((longlong)plVar6 + 0x1c) = uVar3;
    (*(code *)puVar2)(0x18021e000);
    (*extraout_x11)();
  }
  else {
    local_70 = (undefined8 *)FUN_18021af80(lVar5,0x20);
    if (local_70 == (undefined8 *)0x0) {
      FUN_18021b280(lVar5);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar5);
      goto LAB_1801af8fc;
    }
    FUN_1801012e0(lVar10 + 0x1300);
    local_70[1] = 0x20;
    local_70[2] = lVar9;
    *(uint *)(local_70 + 3) = uVar1;
    puVar7 = (undefined8 *)((longlong)local_70 + 0x37U & 0xfffffffffffffff8);
    *(undefined8 *)((longlong)local_70 + 0x24) = uStack_58;
    *(undefined8 *)((longlong)local_70 + 0x1c) = local_60;
    *(undefined1 *)((longlong)local_70 + 0x2c) = uVar3;
    DataMemoryBarrier(2,3);
    *puVar7 = 0;
    *local_70 = local_78;
    *(undefined8 **)(lVar10 + (ulonglong)*(uint *)(lVar10 + 0x14fc) * 0x28 + 0x1390) = puVar7;
    if (*(char *)(lVar10 + 0x1501) != '\0') {
      FUN_18021b280(lVar5);
      thunk_FUN_18021cf54(*(undefined8 *)(lVar10 + 0x1380));
      goto LAB_1801af938;
    }
  }
  FUN_18021b280(lVar5);
LAB_1801af938:
  if (((*(char *)(param_1 + 0x14d) != '\0') && (*(char *)(param_1 + 0x14e) != '\0')) &&
     (*(longlong *)(param_1 + 200) != 0)) {
    param_1 = param_1 + ((ulonglong)(uVar1 >> 6) + 2) * 8;
    uVar8 = (ulonglong)(uVar1 >> 3) & 7;
    *(byte *)(param_1 + uVar8) = *(byte *)(param_1 + uVar8) | (byte)(1 << ((ulonglong)uVar1 & 7));
  }
  return cVar4;
}

