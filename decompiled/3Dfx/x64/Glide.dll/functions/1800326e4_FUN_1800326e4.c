/*
 * FUN_1800326e4 at 1800326e4
 * ulonglong __fastcall FUN_1800326e4(longlong param_1)
 * Address ranges: 1800326e4-1800329ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800326e4(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uVar10;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_c8 [6];
  longlong *local_98 [3];
  longlong *local_80 [3];
  longlong *local_68 [3];
  longlong *local_50 [2];
  undefined1 local_40 [8];
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar9 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_18004c594(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),2,(longlong)&local_38,
                0);
  lVar3 = *(longlong *)(param_1 + 0x140);
  lVar8 = param_1 + 0x448;
  uVar10 = 1;
  if (*(int *)(*(longlong *)(lVar3 + 8) + 0x3f) != 0) {
    uVar10 = *(undefined4 *)(*(longlong *)(lVar3 + 8) + 0x3f);
  }
  *(undefined4 *)(param_1 + 0x30) = uVar10;
  local_res10 = (longlong *)0x0;
  local_res8 = (longlong *)0x0;
  uVar1 = *(undefined4 *)(lVar3 + 0xb4);
  uVar2 = *(undefined4 *)(lVar3 + 0xb0);
  uVar6 = FUN_1800362c4(lVar8,uVar2,uVar1,uVar10,*(byte *)(*(longlong *)(lVar3 + 8) + 0x54),
                        &local_res10,&local_res8);
  if ((char)uVar6 != '\0') {
    uVar7 = FUN_180036020(param_1 + 0x148,uVar2,uVar1,*(int *)(param_1 + 0x30),local_c8,local_c8 + 3
                          ,local_c8 + 6,local_c8 + 9,local_c8 + 0xc,local_c8 + 0xf);
    if ((char)uVar7 != '\0') {
      uVar7 = FUN_180036020(param_1 + 0x2c8,uVar2,uVar1,*(int *)(param_1 + 0x30),local_c8 + 1,
                            local_c8 + 4,local_c8 + 7,local_c8 + 10,local_c8 + 0xd,local_c8 + 0x10);
      if ((char)uVar7 != '\0') {
        uVar7 = FUN_180036020(lVar8,uVar2,uVar1,*(int *)(param_1 + 0x30),local_c8 + 2,local_c8 + 5,
                              local_c8 + 8,local_c8 + 0xb,local_c8 + 0xe,local_40);
        if ((char)uVar7 != '\0') {
          FUN_1800363b0(lVar8);
          *(longlong **)(param_1 + 0x5a8) = local_res10;
          *(longlong **)(param_1 + 0x5b0) = local_res8;
          do {
            lVar8 = lVar9 * 0x180;
            FUN_180036214((uint *)(lVar8 + param_1 + 0x148));
            plVar4 = local_c8[lVar9 + 9];
            *(longlong **)(param_1 + 0x218 + lVar8) = local_c8[lVar9];
            plVar5 = local_c8[lVar9 + 3];
            *(longlong **)(param_1 + 0x230 + lVar8) = plVar4;
            plVar4 = local_c8[lVar9 + 0xc];
            *(longlong **)(param_1 + 0x220 + lVar8) = plVar5;
            plVar5 = local_c8[lVar9 + 6];
            *(longlong **)(param_1 + 0x238 + lVar8) = plVar4;
            plVar4 = local_c8[lVar9 + 0xf];
            lVar9 = lVar9 + 1;
            *(longlong **)(param_1 + 0x228 + lVar8) = plVar5;
            *(longlong **)(param_1 + 0x240 + lVar8) = plVar4;
            *(undefined4 *)(param_1 + 0x170 + lVar8) = uVar2;
            *(undefined4 *)(param_1 + 0x174 + lVar8) = uVar1;
            *(undefined4 *)(param_1 + 0x178 + lVar8) = *(undefined4 *)(param_1 + 0x30);
          } while (lVar9 != 3);
          return CONCAT71((int7)((ulonglong)plVar5 >> 8),1);
        }
        (**(code **)(*local_c8[1] + 0x10))();
        (**(code **)(*local_c8[4] + 0x10))();
        (**(code **)(*local_98[1] + 0x10))();
        (**(code **)(*local_80[1] + 0x10))();
        (**(code **)(*local_68[1] + 0x10))();
        (**(code **)(*local_50[1] + 0x10))();
      }
      (**(code **)(*local_c8[0] + 0x10))();
      (**(code **)(*local_c8[3] + 0x10))();
      (**(code **)(*local_98[0] + 0x10))();
      (**(code **)(*local_80[0] + 0x10))();
      (**(code **)(*local_68[0] + 0x10))();
      (**(code **)(*local_50[0] + 0x10))();
    }
    (**(code **)(*local_res8 + 0x10))();
    uVar6 = (**(code **)(*local_res10 + 0x10))();
  }
  return uVar6 & 0xffffffffffffff00;
}

