/*
 * FUN_18001bd90 at 18001bd90
 * ulonglong __fastcall FUN_18001bd90(longlong param_1, longlong * param_2, longlong * param_3, char param_4)
 * Address ranges: 18001bd90-18001c025
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18001bd90(longlong param_1,longlong *param_2,longlong *param_3,char param_4)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint3 uVar7;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong local_a8;
  undefined8 local_a0;
  longlong local_98 [5];
  undefined8 local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar1 = *(longlong *)(*param_2 + 8);
  *(undefined1 *)(param_1 + 0x2cc) = 0;
  if (param_3 == (longlong *)0x0) {
LAB_18001bdfb:
    if (param_4 == '\0') goto LAB_18001be00;
    local_98[2] = 0;
    local_98[0] = 0;
    local_98[1] = 0;
  }
  else {
    lVar6 = param_3[1];
    if (((*(uint *)(lVar1 + 0x8c) <= *(uint *)(lVar6 + 0x8c)) &&
        (*(uint *)(lVar1 + 0x90) <= *(uint *)(lVar6 + 0x90))) || (param_4 != '\0')) {
      *(undefined1 *)(param_1 + 0x2cc) = *(undefined1 *)(lVar6 + 0xa5);
      goto LAB_18001bdfb;
    }
    param_3 = (longlong *)0x0;
LAB_18001be00:
    local_98[0] = *(longlong *)(*(longlong *)(*param_2 + 8) + 0x70);
    if (param_2[1] == 0) {
      local_98[1] = 0;
      if (param_4 == '\0') goto LAB_18001be33;
LAB_18001be4a:
      local_98[2] = 0;
      if (param_4 != '\0') goto LAB_18001be7e;
    }
    else {
      local_98[1] = *(undefined8 *)(*(longlong *)(param_2[1] + 8) + 0x70);
LAB_18001be33:
      if (param_2[2] == 0) goto LAB_18001be4a;
      local_98[2] = *(undefined8 *)(*(longlong *)(param_2[2] + 8) + 0x70);
    }
    if (param_2[3] != 0) {
      local_98[3] = *(undefined8 *)(*(longlong *)(param_2[3] + 8) + 0x70);
      goto LAB_18001be86;
    }
  }
LAB_18001be7e:
  local_98[3] = 0;
LAB_18001be86:
  if (param_3 == (longlong *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined8 *)(param_3[1] + 0x70);
  }
  uVar5 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))
                    (*(longlong **)(param_1 + 0x28),local_98,uVar10);
  if ((char)uVar5 == '\0') {
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
    if (param_3 == (longlong *)0x0) {
      lVar6 = 0;
    }
    else {
      cVar2 = (**(code **)(*param_3 + 8))(param_3,local_98[0]);
      if (cVar2 == '\0') {
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x28))();
      }
      lVar6 = (**(code **)(*param_3 + 0x10))(param_3,local_98[0],*(undefined8 *)(param_3[1] + 0x70))
      ;
    }
    local_98[4] = local_98[0];
    local_40 = 0;
    local_70 = 0;
    lStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    if (local_98[0] != 0) {
      local_70 = *(undefined8 *)(lVar1 + 0x94);
    }
    local_a8 = 0;
    local_a0 = 0;
    lVar8 = 1;
    do {
      if (param_2[lVar8] == 0) {
        local_98[lVar8 * 2 + 4] = 0;
        uVar4 = 0;
        *(undefined4 *)(&local_70 + lVar8 * 2) = 0;
      }
      else {
        lVar9 = *(longlong *)(param_2[lVar8] + 8);
        local_98[lVar8 * 2 + 4] = local_98[lVar8];
        *(undefined4 *)(&local_70 + lVar8 * 2) = *(undefined4 *)(lVar9 + 0x94);
        uVar4 = *(undefined4 *)(lVar9 + 0x98);
      }
      lVar9 = lVar8 + 1;
      *(undefined4 *)((longlong)&local_70 + lVar8 * 0x10 + 4) = uVar4;
      lVar8 = lVar9;
    } while (lVar9 != 4);
    if (lVar6 != 0) {
      local_a8 = lVar6;
      if (lVar6 == *(longlong *)(param_3[1] + 0x70)) {
        local_a0 = *(undefined8 *)(param_3[1] + 0x94);
      }
    }
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x88))
              (*(longlong **)(param_1 + 0x28),4,*(undefined4 *)(lVar1 + 0x9c),local_98 + 4,&local_a8
              );
    *(undefined4 *)(param_1 + 0x2c4) = *(undefined4 *)(lVar1 + 0x94);
    uVar4 = *(undefined4 *)(lVar1 + 0x98);
    *(undefined4 *)(param_1 + 0x2c8) = uVar4;
    if (param_4 == '\0') {
      uVar3 = *(undefined1 *)(*(longlong *)(*param_2 + 8) + 0xa6);
      uVar7 = (uint3)((uint)uVar4 >> 8);
    }
    else {
      uVar3 = 0;
      uVar7 = 0;
    }
    *(undefined1 *)(param_1 + 0x2cd) = uVar3;
    uVar5 = CONCAT71((uint7)uVar7,1);
    *(undefined2 *)(param_1 + 0x2ce) = 0x100;
  }
  return uVar5;
}

