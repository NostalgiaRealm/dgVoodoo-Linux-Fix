/*
 * FUN_1801aba98 at 1801aba98
 * undefined FUN_1801aba98(void)
 * Address ranges: 1801aba98-1801abc97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1801aba98(longlong param_1,int param_2,int param_3,undefined8 *param_4,undefined4 param_5,
                  undefined8 param_6)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong lVar7;
  longlong lVar8;
  undefined1 local_80 [4];
  undefined4 local_7c;
  longlong local_70;
  undefined8 uStack_68;
  undefined8 *local_60;
  code *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  lVar7 = param_1 + -0x100;
  local_7c = param_5;
  local_70 = param_1;
  local_60 = param_4;
  if (*(char *)(param_1 + -0xb3) == '\x01') {
    FUN_18021b5b0(*(longlong *)(param_1 + -0xa8) + 0x12c0);
  }
  local_58 = (code *)__hybrid_os_arm64x_dispatch_icall;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  lVar4 = (*extraout_x11)(lVar7,1);
  if (lVar4 == 0) {
    return '\0';
  }
  local_80[0] = 0;
  cVar3 = FUN_1801a9a80(lVar7,lVar4,param_2,param_3,local_60,local_7c,param_6,&local_50,local_80);
  uVar2 = local_80[0];
  if (cVar3 == '\0') {
    return '\0';
  }
  piVar1 = (int *)(local_70 + -0xc4);
  lVar8 = *(longlong *)(param_1 + -0xa8);
  uStack_68 = uStack_48;
  local_70 = local_50;
  param_2 = param_2 + *piVar1 * param_3;
  lVar4 = lVar8 + 0x12c0;
  FUN_18021af30(lVar4);
  if (*(char *)(lVar8 + 0x1500) != '\0') {
    local_60 = (undefined8 *)FUN_18021af80(lVar4,0x20);
    if (local_60 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar8 + 0x1300);
      local_60[1] = 0x20;
      local_60[2] = lVar7;
      *(int *)(local_60 + 3) = param_2;
      puVar6 = (undefined8 *)((longlong)local_60 + 0x37U & 0xfffffffffffffff8);
      *(undefined8 *)((longlong)local_60 + 0x24) = uStack_68;
      *(longlong *)((longlong)local_60 + 0x1c) = local_70;
      *(undefined1 *)((longlong)local_60 + 0x2c) = uVar2;
      DataMemoryBarrier(2,3);
      *puVar6 = 0;
      *local_60 = FUN_1801abca0;
      *(undefined8 **)(lVar8 + (ulonglong)*(uint *)(lVar8 + 0x14fc) * 0x28 + 0x1390) = puVar6;
      if (*(char *)(lVar8 + 0x1501) != '\0') {
        FUN_18021b280(lVar4);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar8 + 0x1380));
        return cVar3;
      }
      goto LAB_1801abc70;
    }
    FUN_18021b280(lVar4);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar4);
  }
  plVar5 = *(longlong **)(lVar8 + 0x14e0);
  *plVar5 = lVar7;
  *(int *)(plVar5 + 1) = param_2;
  *(undefined8 *)((longlong)plVar5 + 0x14) = uStack_68;
  *(longlong *)((longlong)plVar5 + 0xc) = local_70;
  *(undefined1 *)((longlong)plVar5 + 0x1c) = uVar2;
  (*local_58)(0x18021e000);
  (*extraout_x11_00)();
LAB_1801abc70:
  FUN_18021b280(lVar4);
  return cVar3;
}

