/*
 * FUN_180028da0 at 180028da0
 * undefined8 __cdecl FUN_180028da0(longlong param_1)
 * Address ranges: 180028da0-1800290e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180028da0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0 [6];
  longlong *local_a0 [3];
  longlong *local_88 [3];
  longlong *local_70 [3];
  longlong *local_58 [2];
  undefined1 auStack_48 [8];
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_40 = 0;
  uStack_38 = 0;
  FUN_1800531d0(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330),
                (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338),2,(longlong)&local_40,
                0);
  lVar8 = *(longlong *)(param_1 + 0x140);
  iVar5 = *(int *)(*(longlong *)(lVar8 + 8) + 0x3f);
  local_e0 = (longlong *)0x0;
  local_d8 = (longlong *)0x0;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  *(int *)(param_1 + 0x30) = iVar5;
  uVar3 = *(undefined4 *)(lVar8 + 0xb0);
  uVar4 = *(undefined4 *)(lVar8 + 0xb4);
  uVar6 = FUN_18002d210(param_1 + 0x448,uVar3,uVar4,iVar5,*(byte *)(*(longlong *)(lVar8 + 8) + 0x54)
                        ,&local_d8,&local_e0);
  if ((uVar6 & 1) != 0) {
    uVar6 = FUN_18002cf50(param_1 + 0x148,uVar3,uVar4,*(int *)(param_1 + 0x30),local_d0,local_d0 + 3
                          ,local_d0 + 6,local_d0 + 9,local_d0 + 0xc,local_d0 + 0xf);
    if ((uVar6 & 1) != 0) {
      uVar6 = FUN_18002cf50(param_1 + 0x2c8,uVar3,uVar4,*(int *)(param_1 + 0x30),local_d0 + 1,
                            local_d0 + 4,local_d0 + 7,local_d0 + 10,local_d0 + 0xd,local_d0 + 0x10);
      if ((uVar6 & 1) != 0) {
        uVar6 = FUN_18002cf50(param_1 + 0x448,uVar3,uVar4,*(int *)(param_1 + 0x30),local_d0 + 2,
                              local_d0 + 5,local_d0 + 8,local_d0 + 0xb,local_d0 + 0xe,auStack_48);
        if ((uVar6 & 1) != 0) {
          if (*(char *)(param_1 + 0x490) != '\0') {
            (**(code **)(**(longlong **)(param_1 + 0x5b0) + 0x10))();
            *(undefined8 *)(param_1 + 0x5b0) = 0;
            (**(code **)(**(longlong **)(param_1 + 0x5a8) + 0x10))();
          }
          *(longlong **)(param_1 + 0x5a8) = local_d8;
          *(longlong **)(param_1 + 0x5b0) = local_e0;
          lVar8 = 0;
          do {
            lVar2 = param_1 + lVar8 * 0x180;
            FUN_1800522c8(*(longlong *)(lVar2 + 0x208),*(uint *)(lVar2 + 0x148),
                          *(longlong **)(lVar2 + 0x238));
            *(undefined8 *)(lVar2 + 0x238) = 0;
            FUN_1800522c8(*(longlong *)(lVar2 + 0x208),*(uint *)(lVar2 + 0x148),
                          *(longlong **)(lVar2 + 0x240));
            *(undefined8 *)(lVar2 + 0x240) = 0;
            (**(code **)(**(longlong **)(lVar2 + 0x230) + 0x10))();
            *(undefined8 *)(lVar2 + 0x230) = 0;
            (**(code **)(**(longlong **)(lVar2 + 0x228) + 0x10))();
            *(undefined8 *)(lVar2 + 0x228) = 0;
            (**(code **)(**(longlong **)(lVar2 + 0x220) + 0x10))();
            *(undefined8 *)(lVar2 + 0x220) = 0;
            (**(code **)(**(longlong **)(lVar2 + 0x218) + 0x10))();
            plVar7 = local_d0[lVar8 + 3];
            *(longlong **)(lVar2 + 0x218) = local_d0[lVar8];
            *(longlong **)(lVar2 + 0x220) = plVar7;
            plVar7 = local_d0[lVar8 + 9];
            *(longlong **)(lVar2 + 0x228) = local_d0[lVar8 + 6];
            *(longlong **)(lVar2 + 0x230) = plVar7;
            plVar7 = local_d0[lVar8 + 0xf];
            lVar1 = lVar8 + 1;
            *(longlong **)(lVar2 + 0x238) = local_d0[lVar8 + 0xc];
            *(longlong **)(lVar2 + 0x240) = plVar7;
            lVar8 = param_1 + lVar8 * 0x180;
            *(undefined4 *)(lVar8 + 0x170) = uVar3;
            *(undefined4 *)(lVar8 + 0x174) = uVar4;
            *(undefined4 *)(lVar8 + 0x178) = *(undefined4 *)(param_1 + 0x30);
            lVar8 = lVar1;
          } while (lVar1 != 3);
          return 1;
        }
        (**(code **)(*local_d0[1] + 0x10))();
        (**(code **)(*local_d0[4] + 0x10))();
        (**(code **)(*local_a0[1] + 0x10))();
        (**(code **)(*local_88[1] + 0x10))();
        (**(code **)(*local_70[1] + 0x10))();
        (**(code **)(*local_58[1] + 0x10))();
      }
      (**(code **)(*local_d0[0] + 0x10))();
      (**(code **)(*local_d0[3] + 0x10))();
      (**(code **)(*local_a0[0] + 0x10))();
      (**(code **)(*local_88[0] + 0x10))();
      (**(code **)(*local_70[0] + 0x10))();
      (**(code **)(*local_58[0] + 0x10))();
    }
    (**(code **)(*local_e0 + 0x10))();
    (**(code **)(*local_d8 + 0x10))();
  }
  return 0;
}

