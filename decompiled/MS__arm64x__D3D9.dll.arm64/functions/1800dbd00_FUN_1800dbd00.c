/*
 * FUN_1800dbd00 at 1800dbd00
 * undefined FUN_1800dbd00(void)
 * Address ranges: 1800dbd00-1800dc283
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800dbd00(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4,
             longlong *param_5,int *param_6,undefined4 param_7,undefined8 *param_8)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined4 uVar8;
  longlong lVar9;
  undefined8 in_stack_fffffffffffffe20;
  undefined8 in_stack_fffffffffffffe28;
  undefined4 uVar10;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  uint local_1b0 [4];
  int local_1a0;
  int iStack_19c;
  int local_198;
  int iStack_194;
  int local_190;
  int iStack_18c;
  int local_188;
  int iStack_184;
  char local_180;
  char local_17f;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined8 local_170;
  int local_168;
  int iStack_164;
  undefined4 local_160;
  int iStack_15c;
  int local_158;
  undefined4 uStack_154;
  uint *local_150;
  longlong lStack_148;
  longlong local_140;
  longlong *local_138;
  int *local_130;
  float local_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  uint local_118;
  uint uStack_114;
  undefined4 local_108;
  undefined8 local_e8;
  float local_e0;
  float fStack_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_80;
  undefined4 uStack_7c;
  
  uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffe20 >> 0x20);
  uVar3 = *(uint *)(param_2 + 0x10);
  lVar1 = param_1 + 0x6b8;
  local_170 = param_3;
  (**(code **)(*param_5 + 0x50))(param_5,&local_b0);
  (**(code **)(**(longlong **)(param_2 + 0xd78) + 0x50))(*(longlong **)(param_2 + 0xd78),&local_118)
  ;
  uVar5 = FUN_1800dfef8(param_1,local_1b0,param_2,local_170,local_b0,uStack_ac,local_118,uStack_114,
                        CONCAT44(uVar8,param_7),CONCAT44(uVar10,local_108));
  if (((local_1b0[0] == 0) && (local_180 == '\0')) && (local_17f == '\0')) {
    uVar6 = 0;
  }
  else {
    lVar9 = (ulonglong)uVar3 * 0x18c0;
    lVar2 = lVar9 + param_1;
    if (param_4 != 0) {
      uVar5 = (**(code **)(**(longlong **)(lVar1 + lVar9) + 0x1c8))
                        (*(longlong **)(lVar1 + lVar9),param_5,0,param_4,0,param_7);
    }
    if (*(int *)(param_2 + 0x2c) == 7) {
      uVar5 = FUN_1800f7590(param_1,*(undefined4 *)(param_2 + 0x10),param_6,local_b0,uStack_ac);
      if ((uVar5 & 1) != 0) {
        param_6 = *(int **)(lVar2 + 0x1f18);
        param_5 = *(longlong **)(lVar2 + 0x1f08);
      }
    }
    if (local_180 != '\0') {
      local_1c0 = 0;
      uStack_1b8 = 0;
      uVar5 = (**(code **)(**(longlong **)(lVar1 + lVar9) + 400))
                        (*(longlong **)(lVar1 + lVar9),*(undefined8 *)(param_2 + 0xd80),&local_1c0);
    }
    if (*(int *)(param_2 + 0x2c) != 7) {
      lStack_148 = lVar2 + 0x6b0;
      local_150 = local_1b0;
      local_128 = 0.0;
      local_140 = param_2;
      local_138 = param_5;
      local_130 = param_6;
      uVar5 = FUN_1800e0590(param_1,local_1b0,param_2,&local_150);
      param_6 = local_130;
      param_5 = local_138;
    }
    uVar5 = FUN_1800e0298(uVar5,local_1b0,local_118,uStack_114);
    if ((uVar5 & 1) == 0) {
      FUN_1800dd588(param_1,*(undefined4 *)(param_2 + 0x10),&DAT_18022afe0,0,0xffffffff,0);
      FUN_1800ddc18(param_1,*(undefined4 *)(param_2 + 0x10),&DAT_18022b180,0);
      FUN_1800ddee0(param_1,*(undefined4 *)(param_2 + 0x10),&DAT_18022b158);
      local_178 = 0;
      uStack_174 = 0x10;
      FUN_1800de5e0(param_1,*(undefined4 *)(param_2 + 0x10));
      FUN_1800de6a0(param_1,*(undefined4 *)(param_2 + 0x10),0,0);
      iVar4 = (**(code **)(**(longlong **)(lVar1 + lVar9) + 0x70))
                        (*(longlong **)(lVar1 + lVar9),*(undefined8 *)(lVar2 + 0xea8),0,4,0,
                         &local_1c0);
      if (-1 < iVar4) {
        FUN_1800e0478(param_1,param_2);
        thunk_FUN_1800013f0(local_1c0,lVar2 + 0xeb0,0x1040);
        (**(code **)(**(longlong **)(lVar1 + lVar9) + 0x78))
                  (*(longlong **)(lVar1 + lVar9),*(undefined8 *)(lVar2 + 0xea8),0);
      }
      FUN_1800de6f8(param_1,*(undefined4 *)(param_2 + 0x10),5,*(undefined8 *)(lVar2 + 0xe80),
                    *(undefined8 *)(lVar2 + 0xe70),
                    *(undefined8 *)
                     (lVar2 + (ulonglong)(byte)(&DAT_18022b1d8)[local_1b0[0]] * 8 + 0xd18),0);
      (**(code **)(**(longlong **)(lVar1 + lVar9) + 0x80))
                (*(longlong **)(lVar1 + lVar9),2,1,lVar2 + 0xea8);
      (**(code **)(**(longlong **)(lVar1 + lVar9) + 0x38))
                (*(longlong **)(lVar1 + lVar9),2,1,lVar2 + 0xea8);
      local_e8 = 0;
      local_d8 = 0;
      fStack_dc = (float)uStack_114;
      local_e0 = (float)local_118;
      local_d4 = 0x3f800000;
      FUN_1800de3c8(param_1,*(undefined4 *)(param_2 + 0x10),&local_e8);
      local_d0 = *(undefined8 *)(param_2 + 0xd80);
      local_c0 = 0;
      uStack_b8 = 0;
      uStack_c8 = 0;
      FUN_1800de818(param_1,*(undefined4 *)(param_2 + 0x10),4,&local_d0,0);
      uStack_1b8 = 0;
      local_1c0 = param_6;
      FUN_1800de560(param_1,*(undefined4 *)(param_2 + 0x10),0,2,&local_1c0);
      if ((&DAT_18022b218)[local_1b0[0]] == '\0') {
        local_80 = 0;
        uStack_7c = 0;
      }
      else {
        FUN_1800de4e0(param_1,*(undefined4 *)(param_2 + 0x10),1,1,lVar2 + 0xe90);
        (**(code **)(*param_5 + 0x50))(param_5,&local_80);
      }
      plVar7 = *(longlong **)(lVar1 + lVar9);
      uVar3 = 0;
      if (*(uint *)(lVar2 + 0xea0) + 4 < 0x401) {
        uVar3 = *(uint *)(lVar2 + 0xea0);
      }
      *(uint *)(lVar2 + 0xea0) = uVar3 + 4;
      uVar8 = 4;
      if (uVar3 != 0) {
        uVar8 = 5;
      }
      uVar6 = (**(code **)(*plVar7 + 0x70))
                        (plVar7,*(undefined8 *)(lVar2 + 0xe98),0,uVar8,0,&local_168);
      if (-1 < (int)uVar6) {
        FUN_1800e07b8(uVar6,param_2,local_1b0,
                      CONCAT44(iStack_164,local_168) + (ulonglong)uVar3 * 0x10,local_80,uStack_7c);
        (**(code **)(**(longlong **)(lVar1 + lVar9) + 0x78))
                  (*(longlong **)(lVar1 + lVar9),*(undefined8 *)(lVar2 + 0xe98),0);
      }
      (**(code **)(**(longlong **)(lVar1 + lVar9) + 0x68))(*(longlong **)(lVar1 + lVar9),4,uVar3);
    }
    else {
      local_168 = local_1a0;
      iStack_164 = iStack_19c;
      local_160 = 0;
      iStack_15c = local_198;
      local_158 = iStack_194;
      uStack_154 = 1;
      (**(code **)(**(longlong **)(lVar1 + lVar9) + 0x170))
                (*(longlong **)(lVar1 + lVar9),*(undefined8 *)(param_2 + 0xd78),0,local_190,
                 iStack_18c,0,param_5,0,&local_168);
    }
    local_1c0 = 0;
    uStack_1b8 = 0;
    FUN_1800de560(param_1,*(undefined4 *)(param_2 + 0x10),0,2,&local_1c0);
    if (param_8 != (undefined8 *)0x0) {
      local_128 = (float)(uint)((local_188 - local_190) * *(int *)(param_2 + 0x20)) /
                  (float)(local_198 - local_1a0);
      local_150 = *(uint **)(param_2 + 0xd78);
      lStack_148 = *(undefined8 *)(param_2 + 0xd80);
      fStack_124 = (float)(uint)((iStack_184 - iStack_18c) * *(int *)(param_2 + 0x24)) /
                   (float)(iStack_194 - iStack_19c);
      local_130 = &local_190;
      local_120 = (float)local_190 - (float)local_1a0 * local_128;
      fStack_11c = (float)iStack_18c - (float)iStack_19c * fStack_124;
      (**(code **)*param_8)(param_8,&local_150);
    }
    uVar6 = 1;
  }
  return uVar6;
}

