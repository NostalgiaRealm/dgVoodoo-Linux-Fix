/*
 * FUN_1800dea80 at 1800dea80
 * undefined FUN_1800dea80(void)
 * Address ranges: 1800dea80-1800deef7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800dea80(longlong param_1,uint param_2,int param_3,undefined8 param_4,undefined4 param_5,
             byte param_6)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  uint local_1d0 [2];
  longlong local_1c8;
  longlong lStack_1c0;
  code *local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined1 auStack_180 [256];
  undefined4 local_80;
  undefined4 uStack_7c;
  
  uVar3 = (ulonglong)param_2;
  local_1d0[0] = (uint)param_6;
  lVar7 = param_1 + 0x6b0;
  lVar1 = param_1 + uVar3 * 0x28;
  lVar8 = uVar3 * 0x18c0;
  lVar2 = lVar8 + param_1;
  if ((*(char *)(lVar1 + 0x2c) != '\0') &&
     (iVar4 = *(int *)(lVar1 + 0x28), *(int *)(lVar1 + 0x28) = iVar4 + 1, iVar4 == 0)) {
    if (param_3 == 5) {
      plVar6 = (longlong *)0x0;
    }
    else {
      plVar6 = *(longlong **)(lVar1 + 0x18);
    }
    *(undefined4 *)(lVar2 + 0x6d0) = 0;
    local_1b8 = *(code **)(param_1 + 0x2e0);
    local_1c8 = lVar2 + 0x6b8;
    lStack_1c0 = lVar2 + 0x6cc;
    iVar4 = (*local_1b8)(plVar6,param_3,0,0,param_4,param_5,7,lVar2 + 0x6b0,lStack_1c0,local_1c8);
    if (iVar4 < 0) {
      if (((local_1d0[0] & 1) == 0) ||
         (iVar4 = (*local_1b8)(0,5,0,0,param_4,param_5,7,lVar2 + 0x6b0,lStack_1c0,local_1c8),
         iVar4 < 0)) {
        *(int *)(lVar1 + 0x28) = *(int *)(lVar1 + 0x28) + -1;
      }
      else {
        (**(code **)**(undefined8 **)(lVar7 + lVar8))
                  (*(undefined8 **)(lVar7 + lVar8),&DAT_180234ef8,lVar2 + 0x6c0);
        *(undefined4 *)(lVar2 + 0x6c8) = 5;
      }
    }
    else {
      (**(code **)**(undefined8 **)(lVar7 + lVar8))
                (*(undefined8 **)(lVar7 + lVar8),&DAT_180234ef8,lVar2 + 0x6c0);
      *(int *)(lVar2 + 0x6c8) = param_3;
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x40))(plVar6,auStack_180);
        *(undefined4 *)(lVar2 + 0x6d0) = local_80;
        *(undefined4 *)(lVar2 + 0x6d4) = uStack_7c;
      }
      if ((*(longlong *)(param_1 + 0x2d8) == 0) ||
         (uVar5 = FUN_1800f1c90(FUN_1800f1d70), (uVar5 & 1) == 0)) {
        *(undefined8 *)(lVar1 + 0x30) = 0;
      }
    }
  }
  if (*(int *)(lVar1 + 0x28) != 0) {
    if (*(int *)(lVar1 + 0x28) != 1) {
      return 1;
    }
    (**(code **)(**(longlong **)(lVar7 + lVar8) + 8))();
    (**(code **)(**(longlong **)(lVar7 + lVar8) + 0x10))();
    local_1b0 = 0x200001050;
    uStack_1a8 = 0x1000000000004;
    local_1a0 = 0x105000000000;
    iVar4 = (**(code **)(**(longlong **)(lVar7 + lVar8) + 0x18))
                      (*(longlong **)(lVar7 + lVar8),&local_1b0,0,lVar2 + 0xea8);
    if (-1 < iVar4) {
      (**(code **)(**(longlong **)(lVar7 + lVar8) + 0x108))
                (*(longlong **)(lVar7 + lVar8),4,local_1d0,4);
      *(bool *)(param_1 + 0x67c) = local_1d0[0] != 0;
      if ((local_1d0[0] == 0) ||
         (uVar5 = FUN_1800dd2a8(param_1,uVar3,*(undefined8 *)(param_1 + 0x298)), (uVar5 & 1) != 0))
      {
        uVar5 = FUN_1800dcf90(param_1,uVar3,*(undefined8 *)(param_1 + 0x298),0x2b,&DAT_1802440d0,
                              lVar2 + 0xd18);
        if ((uVar5 & 1) != 0) {
          auVar9 = FUN_1800dd0f0(param_1,uVar3,*(undefined8 *)(param_1 + 0x298),2,&DAT_180244198,
                                 &PTR_PTR_180244130,lVar2 + 0xe70,lVar2 + 0xe80);
          if ((auVar9._0_8_ & 1) != 0) {
            local_198 = 0x200004000;
            uStack_190 = 0x1000000000001;
            local_188 = 0x1000000000;
            auVar9 = (**(code **)(**(longlong **)(lVar7 + lVar8) + 0x18))
                               (*(longlong **)(lVar7 + lVar8),&local_198,0,lVar2 + 0xe98);
            if (-1 < auVar9._0_4_) {
              iVar4 = (**(code **)(**(longlong **)(lVar7 + lVar8) + 0xb8))
                                (*(longlong **)(lVar7 + lVar8),&DAT_18022afa0,lVar2 + 0xe90);
              if (-1 < iVar4) {
                *(undefined8 *)(lVar2 + 0x708) = 0;
                *(undefined8 *)(lVar2 + 0x6e0) = 0;
                *(undefined8 *)(lVar2 + 0x6e8) = 0;
                *(undefined8 *)(lVar2 + 0x6f0) = 0xffffffff;
                *(undefined8 *)(lVar2 + 0xbc8) = 0;
                *(undefined8 *)(lVar2 + 0xbc0) = 0;
                *(undefined8 *)(lVar2 + 0xbd8) = 0;
                *(undefined8 *)(lVar2 + 0xbd0) = 0;
                *(undefined8 *)(lVar2 + 0x798) = 0;
                *(undefined8 *)(lVar2 + 0x790) = 0;
                *(undefined8 *)(lVar2 + 0x7a8) = 0;
                *(undefined8 *)(lVar2 + 0x7a0) = 0;
                *(undefined8 *)(lVar2 + 0x7b8) = 0;
                *(undefined8 *)(lVar2 + 0x7b0) = 0;
                *(undefined8 *)(lVar2 + 0x7c8) = 0;
                *(undefined8 *)(lVar2 + 0x7c0) = 0;
                *(undefined8 *)(lVar2 + 0x7d8) = 0;
                *(undefined8 *)(lVar2 + 2000) = 0;
                *(undefined8 *)(lVar2 + 0x7e8) = 0;
                *(undefined8 *)(lVar2 + 0x7e0) = 0;
                *(undefined8 *)(lVar2 + 0x7f8) = 0;
                *(undefined8 *)(lVar2 + 0x7f0) = 0;
                *(undefined8 *)(lVar2 + 0x808) = 0;
                *(undefined8 *)(lVar2 + 0x800) = 0;
                *(undefined8 *)(lVar2 + 0x878) = 0;
                *(undefined8 *)(lVar2 + 0x870) = 0;
                *(undefined8 *)(lVar2 + 0x888) = 0;
                *(undefined8 *)(lVar2 + 0x880) = 0;
                *(undefined8 *)(lVar2 + 0x898) = 0;
                *(undefined8 *)(lVar2 + 0x890) = 0;
                *(undefined8 *)(lVar2 + 0x8a8) = 0;
                *(undefined8 *)(lVar2 + 0x8a0) = 0;
                *(undefined8 *)(lVar2 + 0x8b8) = 0;
                *(undefined8 *)(lVar2 + 0x8b0) = 0;
                *(undefined8 *)(lVar2 + 0x8c8) = 0;
                *(undefined8 *)(lVar2 + 0x8c0) = 0;
                *(undefined8 *)(lVar2 + 0x8d8) = 0;
                *(undefined8 *)(lVar2 + 0x8d0) = 0;
                *(undefined8 *)(lVar2 + 0x8e8) = 0;
                *(undefined8 *)(lVar2 + 0x8e0) = 0;
                *(undefined8 *)(lVar2 + 0x8f8) = 0;
                *(undefined8 *)(lVar2 + 0x8f0) = 0;
                *(undefined8 *)(lVar2 + 0x908) = 0;
                *(undefined8 *)(lVar2 + 0x900) = 0;
                *(undefined8 *)(lVar2 + 0x918) = 0;
                *(undefined8 *)(lVar2 + 0x910) = 0;
                *(undefined8 *)(lVar2 + 0x928) = 0;
                *(undefined8 *)(lVar2 + 0x920) = 0;
                *(undefined8 *)(lVar2 + 0x938) = 0;
                *(undefined8 *)(lVar2 + 0x930) = 0;
                *(undefined8 *)(lVar2 + 0x948) = 0;
                *(undefined8 *)(lVar2 + 0x940) = 0;
                *(undefined8 *)(lVar2 + 0x958) = 0;
                *(undefined8 *)(lVar2 + 0x950) = 0;
                *(undefined8 *)(lVar2 + 0x968) = 0;
                *(undefined8 *)(lVar2 + 0x960) = 0;
                *(undefined8 *)(lVar2 + 0x978) = 0;
                *(undefined8 *)(lVar2 + 0x970) = 0;
                *(undefined8 *)(lVar2 + 0x988) = 0;
                *(undefined8 *)(lVar2 + 0x980) = 0;
                *(undefined8 *)(lVar2 + 0x998) = 0;
                *(undefined8 *)(lVar2 + 0x990) = 0;
                *(undefined8 *)(lVar2 + 0x9a8) = 0;
                *(undefined8 *)(lVar2 + 0x9a0) = 0;
                *(undefined8 *)(lVar2 + 0x9b8) = 0;
                *(undefined8 *)(lVar2 + 0x9b0) = 0;
                *(undefined8 *)(lVar2 + 0x9c8) = 0;
                *(undefined8 *)(lVar2 + 0x9c0) = 0;
                *(undefined8 *)(lVar2 + 0x9d8) = 0;
                *(undefined8 *)(lVar2 + 0x9d0) = 0;
                *(undefined8 *)(lVar2 + 0x9e8) = 0;
                *(undefined8 *)(lVar2 + 0x9e0) = 0;
                *(undefined8 *)(lVar2 + 0x9f8) = 0;
                *(undefined8 *)(lVar2 + 0x9f0) = 0;
                *(undefined8 *)(lVar2 + 0xa08) = 0;
                *(undefined8 *)(lVar2 + 0xa00) = 0;
                *(undefined8 *)(lVar2 + 0xa18) = 0;
                *(undefined8 *)(lVar2 + 0xa10) = 0;
                *(undefined8 *)(lVar2 + 0xa28) = 0;
                *(undefined8 *)(lVar2 + 0xa20) = 0;
                *(undefined8 *)(lVar2 + 0xa38) = 0;
                *(undefined8 *)(lVar2 + 0xa30) = 0;
                *(undefined8 *)(lVar2 + 0xa48) = 0;
                *(undefined8 *)(lVar2 + 0xa40) = 0;
                *(undefined8 *)(lVar2 + 0xa58) = 0;
                *(undefined8 *)(lVar2 + 0xa50) = 0;
                *(undefined8 *)(lVar2 + 0xa68) = 0;
                *(undefined8 *)(lVar2 + 0xa60) = 0;
                *(undefined8 *)(lVar2 + 0xb88) = 0;
                *(undefined8 *)(lVar2 + 0xb80) = 0;
                *(undefined8 *)(lVar2 + 0xb90) = 0;
                *(undefined4 *)(lVar2 + 0xb98) = 0;
                *(undefined8 *)(lVar2 + 0xba0) = 0;
                *(undefined8 *)(lVar2 + 0xba8) = 0;
                *(undefined8 *)(lVar2 + 0xbb0) = 0;
                *(undefined8 *)(lVar2 + 3000) = 0;
                *(undefined8 *)(lVar2 + 0xbe0) = 0;
                *(undefined4 *)(lVar2 + 0xea0) = 0;
                *(longlong *)(lVar2 + 0xc08) = param_1;
                *(uint *)(lVar2 + 0xc10) = param_2;
                *(longlong *)(lVar2 + 0xc28) = param_1;
                *(uint *)(lVar2 + 0xc30) = param_2;
                *(longlong *)(lVar2 + 0xc48) = param_1;
                *(uint *)(lVar2 + 0xc50) = param_2;
                *(longlong *)(lVar2 + 0xc68) = param_1;
                *(uint *)(lVar2 + 0xc70) = param_2;
                *(longlong *)(lVar2 + 0xc88) = param_1;
                *(uint *)(lVar2 + 0xc90) = param_2;
                *(longlong *)(lVar2 + 0xca8) = param_1;
                *(uint *)(lVar2 + 0xcb0) = param_2;
                *(longlong *)(lVar2 + 0xcc8) = param_1;
                *(uint *)(lVar2 + 0xcd0) = param_2;
                *(longlong *)(lVar2 + 0xce8) = param_1;
                *(uint *)(lVar2 + 0xcf0) = param_2;
                return 1;
              }
              auVar9 = FUN_1800dd500(param_1,uVar3,*(undefined8 *)(lVar2 + 0xe98));
              *(undefined8 *)(lVar2 + 0xe98) = 0;
            }
            auVar9 = FUN_1800dd238(auVar9._0_8_,auVar9._8_8_,2,lVar2 + 0xe70,lVar2 + 0xe80);
          }
          FUN_1800dd098(auVar9._0_8_,auVar9._8_8_,0x2b,lVar2 + 0xd18);
        }
        lVar7 = 0;
        do {
          plVar6 = *(longlong **)(lVar2 + 0xcf8 + lVar7 * 8);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x10))();
            *(undefined8 *)(lVar2 + 0xcf8 + lVar7 * 8) = 0;
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 != 4);
      }
      (**(code **)(**(longlong **)(lVar2 + 0xea8) + 0x10))();
    }
    FUN_1800de9f0(param_1,uVar3);
  }
  return 0;
}

