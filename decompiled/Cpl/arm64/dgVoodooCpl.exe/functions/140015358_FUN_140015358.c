/*
 * FUN_140015358 at 140015358
 * undefined8 __cdecl FUN_140015358(longlong param_1, ulonglong param_2, int param_3)
 * Address ranges: 140015358-14001563b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140015358(longlong param_1,ulonglong param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined1 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *local_210;
  longlong *local_208;
  undefined8 local_200;
  int local_1f8;
  int local_1f4;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined1 auStack_170 [296];
  int local_48;
  int local_44;
  
  lVar1 = param_1 + 0x18;
  lVar9 = (param_2 & 0xffffffff) * 0x28;
  iVar4 = *(int *)(lVar1 + lVar9);
  lVar2 = param_1 + 0x330;
  *(int *)(lVar1 + lVar9) = iVar4 + 1;
  if (iVar4 == 0) {
    lVar8 = (param_2 & 0xffffffff) * 0x20;
    lVar3 = lVar8 + param_1;
    iVar4 = (**(code **)(param_1 + 0x2d0))
                      (*(undefined8 *)(lVar9 + param_1 + 8),param_3,&DAT_14002a020,lVar3 + 0x330);
    if (iVar4 < 0) {
      *(int *)(lVar1 + lVar9) = *(int *)(lVar1 + lVar9) + -1;
      return 0;
    }
    puVar6 = *(undefined8 **)(lVar9 + param_1 + 8);
    (**(code **)*puVar6)(puVar6,&DAT_140027380,lVar3 + 0x338);
    *(undefined1 *)(lVar3 + 0x34d) = 0;
    local_208 = (longlong *)0x0;
    (**(code **)**(undefined8 **)(param_1 + 0x2d8))
              (*(undefined8 **)(param_1 + 0x2d8),&DAT_140027370,&local_208);
    local_210 = (longlong *)0x0;
    iVar4 = (**(code **)(*local_208 + 0xd8))(local_208,&DAT_14002a030,&local_210);
    if (-1 < iVar4) {
      (**(code **)(*local_210 + 0x40))(local_210,auStack_170);
      (**(code **)(**(longlong **)(lVar2 + lVar8) + 0x158))
                (*(longlong **)(lVar2 + lVar8),&local_1f8);
      if ((local_1f8 != local_48) || (uVar7 = 1, local_1f4 != local_44)) {
        uVar7 = 0;
      }
      *(undefined1 *)(lVar3 + 0x34d) = uVar7;
      (**(code **)(*local_210 + 0x10))();
    }
    (**(code **)(*local_208 + 0x10))();
    (**(code **)(**(longlong **)(lVar2 + lVar8) + 0x38))();
    uStack_1d8 = 0;
    local_1e0 = 0;
    (**(code **)(**(longlong **)(lVar2 + lVar8) + 0x68))
              (*(longlong **)(lVar2 + lVar8),1,&local_1e0,0x10);
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    uStack_188 = 0;
    local_190 = 0;
    local_180 = 0;
    local_178 = 0;
    (**(code **)(**(longlong **)(lVar2 + lVar8) + 0x68))
              (*(longlong **)(lVar2 + lVar8),0,&local_1b0,0x3c);
    local_1e8 = 0;
    (**(code **)(**(longlong **)(lVar2 + lVar8) + 0x68))
              (*(longlong **)(lVar2 + lVar8),0x12,&local_1e8,8);
    uStack_1c8 = 0;
    local_1d0 = 0;
    local_1c0 = 0;
    (**(code **)(**(longlong **)(lVar2 + lVar8) + 0x68))
              (*(longlong **)(lVar2 + lVar8),0x15,&local_1d0,0x14);
    local_200 = 0;
    iVar4 = (**(code **)(**(longlong **)(lVar2 + lVar8) + 0x68))
                      (*(longlong **)(lVar2 + lVar8),0x2c,&local_200,8);
    if (iVar4 < 0) {
      local_200 = 0;
    }
    local_1f0 = 0;
    iVar5 = (**(code **)(**(longlong **)(lVar2 + lVar8) + 0x68))
                      (*(longlong **)(lVar2 + lVar8),0x2d,&local_1f0,8);
    iVar4 = 0;
    if (-1 < iVar5) {
      iVar4 = local_1f0._4_4_;
    }
    if (((int)uStack_1d8 == 0) || (uStack_1d8._4_4_ == 0)) {
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
    }
    *(undefined1 *)(lVar3 + 0x348) = uVar7;
    *(bool *)(lVar3 + 0x349) = uStack_1a0._4_4_ != 0;
    *(bool *)(lVar3 + 0x34a) = 0 < local_1e8._4_4_;
    *(bool *)(lVar3 + 0x34b) = 0xbfff < param_3 && (int)local_200 != 0;
    *(undefined4 *)(lVar3 + 0x344) = (undefined4)uStack_1c8;
    *(bool *)(lVar3 + 0x34c) = iVar4 != 0;
  }
  return 1;
}

