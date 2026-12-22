/*
 * FUN_18004062c at 18004062c
 * undefined8 * __fastcall FUN_18004062c(longlong param_1, undefined8 * param_2, undefined4 param_3)
 * Address ranges: 18004062c-1800407f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18004062c(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 local_58 [40];
  
  lVar3 = *(longlong *)(param_1 + 8);
  lVar8 = *(longlong *)(lVar3 + 0x188);
  lVar9 = (ulonglong)*(uint *)(lVar3 + 400) * 0x1b00;
  if (*(char *)(param_1 + 0x31) == '\0') {
    FUN_1800f91e0(lVar8 + 0x1bc0 + lVar9);
    FUN_1800e0ec4(*(longlong *)(lVar9 + 0x1e48 + lVar8) + 8,'\0');
    FUN_1800e629c(*(longlong *)(lVar9 + 0x1e40 + lVar8),
                  *(ulonglong *)(*(longlong *)(lVar9 + 0x1e48 + lVar8) + 0xb80));
    for (uVar10 = 0; (uint)uVar10 < *(uint *)(lVar3 + 0x1b0); uVar10 = (ulonglong)((uint)uVar10 + 1)
        ) {
      FUN_18004019c(*(longlong *)(*(longlong *)(lVar3 + 0x1a8) + uVar10 * 8));
    }
  }
  else {
    FUN_1800f91e0(lVar8 + 0x1bc0 + lVar9);
    FUN_1800e0ec4(*(longlong *)(lVar9 + 0x1e48 + lVar8) + 8,'\0');
    FUN_1800e629c(*(longlong *)(lVar9 + 0x1e40 + lVar8),
                  *(ulonglong *)(*(longlong *)(lVar9 + 0x1e48 + lVar8) + 0xb80));
    for (uVar10 = 0; (uint)uVar10 < *(uint *)(lVar3 + 0x1c0); uVar10 = (ulonglong)((uint)uVar10 + 1)
        ) {
      FUN_18004019c(*(longlong *)(*(longlong *)(lVar3 + 0x1b8) + uVar10 * 8));
    }
  }
  plVar7 = (longlong *)(**(longlong **)(param_1 + 0x38) + 0x40);
  (**(code **)(*plVar7 + 0x20))(plVar7,param_2,param_3,0,0);
  if (param_2[2] == 0) {
    lVar3 = *(longlong *)(param_1 + 0x10);
    lVar8 = (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00;
    uVar2 = *(uint *)(**(longlong **)(param_1 + 0x38) + 0x30);
    if (*(char *)(param_1 + 0x31) == '\0') {
      uVar5 = *(uint *)(lVar8 + 0x1f34 + lVar3);
      if (uVar5 < uVar2 * 2) {
        uVar5 = (3 - (uint)(uVar5 * 3 < uVar2)) * uVar2;
      }
      piVar1 = (int *)(lVar8 + 0x1f38 + lVar3);
      *piVar1 = *piVar1 + uVar5;
    }
    else {
      uVar5 = *(uint *)(lVar8 + 0x1fc4 + lVar3);
      if (uVar5 < uVar2 * 2) {
        uVar5 = (3 - (uint)(uVar5 * 3 < uVar2)) * uVar2;
      }
      piVar1 = (int *)(lVar8 + 0x1fc8 + lVar3);
      *piVar1 = *piVar1 + uVar5;
    }
    plVar7 = (longlong *)(**(longlong **)(param_1 + 0x38) + 0x40);
    puVar6 = (undefined8 *)(**(code **)(*plVar7 + 0x20))(plVar7,local_58,param_3,0,0);
    uVar4 = puVar6[1];
    *param_2 = *puVar6;
    param_2[1] = uVar4;
    param_2[2] = puVar6[2];
  }
  return param_2;
}

