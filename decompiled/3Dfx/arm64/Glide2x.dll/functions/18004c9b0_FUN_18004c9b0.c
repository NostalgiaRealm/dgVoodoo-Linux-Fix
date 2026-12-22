/*
 * FUN_18004c9b0 at 18004c9b0
 * undefined8 __cdecl FUN_18004c9b0(longlong param_1, uint param_2, int param_3, ulonglong param_4, ulonglong param_5, byte param_6)
 * Address ranges: 18004c9b0-18004ce47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18004c9b0(longlong param_1,uint param_2,int param_3,ulonglong param_4,ulonglong param_5,
             byte param_6)

{
  undefined1 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  undefined1 auVar12 [16];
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
  
  uVar6 = (ulonglong)param_2;
  local_1d0[0] = (uint)param_6;
  lVar9 = param_1 + 0x6b0;
  lVar2 = param_1 + uVar6 * 0x28;
  lVar8 = uVar6 * 0x18c0;
  lVar3 = lVar8 + param_1;
  uVar11 = param_5 & 0xffffffff;
  if ((*(char *)(lVar2 + 0x2c) != '\0') &&
     (iVar4 = *(int *)(lVar2 + 0x28), *(int *)(lVar2 + 0x28) = iVar4 + 1, iVar4 == 0)) {
    if (param_3 == 5) {
      plVar10 = (longlong *)0x0;
    }
    else {
      plVar10 = *(longlong **)(lVar2 + 0x18);
    }
    *(undefined4 *)(lVar3 + 0x6d0) = 0;
    local_1b8 = *(code **)(param_1 + 0x2e0);
    local_1c8 = lVar3 + 0x6b8;
    lStack_1c0 = lVar3 + 0x6cc;
    param_5 = param_4;
    iVar4 = (*local_1b8)(plVar10,param_3,0,0,param_4,uVar11,7,lVar3 + 0x6b0,lStack_1c0,local_1c8);
    if (iVar4 < 0) {
      if (((local_1d0[0] & 1) == 0) ||
         (iVar4 = (*local_1b8)(0,5,0,0,param_4,uVar11,7,lVar3 + 0x6b0,lStack_1c0,local_1c8),
         param_5 = param_4, iVar4 < 0)) {
        *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + -1;
      }
      else {
        (**(code **)**(undefined8 **)(lVar9 + lVar8))
                  (*(undefined8 **)(lVar9 + lVar8),&DAT_180065510,lVar3 + 0x6c0);
        *(undefined4 *)(lVar3 + 0x6c8) = 5;
        param_5 = param_4;
      }
    }
    else {
      (**(code **)**(undefined8 **)(lVar9 + lVar8))
                (*(undefined8 **)(lVar9 + lVar8),&DAT_180065510,lVar3 + 0x6c0);
      *(int *)(lVar3 + 0x6c8) = param_3;
      if (plVar10 != (longlong *)0x0) {
        (**(code **)(*plVar10 + 0x40))(plVar10,auStack_180);
        *(undefined4 *)(lVar3 + 0x6d0) = local_80;
        *(undefined4 *)(lVar3 + 0x6d4) = uStack_7c;
      }
      if ((*(longlong *)(param_1 + 0x2d8) == 0) ||
         (uVar11 = FUN_18005c500(FUN_18005c5e0), (uVar11 & 1) == 0)) {
        *(undefined8 *)(lVar2 + 0x30) = 0;
      }
    }
  }
  if (*(int *)(lVar2 + 0x28) != 0) {
    if (*(int *)(lVar2 + 0x28) != 1) {
      return 1;
    }
    (**(code **)(**(longlong **)(lVar9 + lVar8) + 8))();
    (**(code **)(**(longlong **)(lVar9 + lVar8) + 0x10))();
    local_1b0 = 0x200001050;
    uStack_1a8 = 0x1000000000004;
    local_1a0 = 0x105000000000;
    iVar4 = (**(code **)(**(longlong **)(lVar9 + lVar8) + 0x18))
                      (*(longlong **)(lVar9 + lVar8),&local_1b0,0,lVar3 + 0xea8);
    if (-1 < iVar4) {
      uVar7 = 4;
      (**(code **)(**(longlong **)(lVar9 + lVar8) + 0x108))
                (*(longlong **)(lVar9 + lVar8),4,local_1d0);
      *(bool *)(param_1 + 0x67c) = local_1d0[0] != 0;
      if ((local_1d0[0] == 0) ||
         (uVar5 = FUN_18004ea68(param_1,uVar6,*(HMODULE *)(param_1 + 0x298),uVar7,param_5,
                                (undefined8 *)(lVar3 + 0xcf8)), (uVar5 & 1) != 0)) {
        puVar1 = (undefined1 *)(lVar3 + 0xd18);
        uVar5 = FUN_18004e790(param_1,uVar6,*(HMODULE *)(param_1 + 0x298),0x2b,0x18006b3a0,puVar1);
        if ((uVar5 & 1) != 0) {
          uVar5 = FUN_18004e8b0(param_1,uVar6,*(HMODULE *)(param_1 + 0x298),2,0x18006b420,
                                0x18006b400,(undefined1 *)(lVar3 + 0xe70),lVar3 + 0xe80);
          if ((uVar5 & 1) != 0) {
            local_198 = 0x200004000;
            uStack_190 = 0x1000000000001;
            local_188 = 0x1000000000;
            auVar12 = (**(code **)(**(longlong **)(lVar9 + lVar8) + 0x18))
                                (*(longlong **)(lVar9 + lVar8),&local_198,0,lVar3 + 0xe98);
            if (-1 < auVar12._0_4_) {
              iVar4 = (**(code **)(**(longlong **)(lVar9 + lVar8) + 0xb8))
                                (*(longlong **)(lVar9 + lVar8),&DAT_180062fa8,lVar3 + 0xe90);
              if (-1 < iVar4) {
                *(undefined8 *)(lVar3 + 0x708) = 0;
                *(undefined8 *)(lVar3 + 0x6e0) = 0;
                *(undefined8 *)(lVar3 + 0x6e8) = 0;
                *(undefined8 *)(lVar3 + 0x6f0) = 0xffffffff;
                *(undefined8 *)(lVar3 + 0xbc8) = 0;
                *(undefined8 *)(lVar3 + 0xbc0) = 0;
                *(undefined8 *)(lVar3 + 0xbd8) = 0;
                *(undefined8 *)(lVar3 + 0xbd0) = 0;
                *(undefined8 *)(lVar3 + 0x798) = 0;
                *(undefined8 *)(lVar3 + 0x790) = 0;
                *(undefined8 *)(lVar3 + 0x7a8) = 0;
                *(undefined8 *)(lVar3 + 0x7a0) = 0;
                *(undefined8 *)(lVar3 + 0x7b8) = 0;
                *(undefined8 *)(lVar3 + 0x7b0) = 0;
                *(undefined8 *)(lVar3 + 0x7c8) = 0;
                *(undefined8 *)(lVar3 + 0x7c0) = 0;
                *(undefined8 *)(lVar3 + 0x7d8) = 0;
                *(undefined8 *)(lVar3 + 2000) = 0;
                *(undefined8 *)(lVar3 + 0x7e8) = 0;
                *(undefined8 *)(lVar3 + 0x7e0) = 0;
                *(undefined8 *)(lVar3 + 0x7f8) = 0;
                *(undefined8 *)(lVar3 + 0x7f0) = 0;
                *(undefined8 *)(lVar3 + 0x808) = 0;
                *(undefined8 *)(lVar3 + 0x800) = 0;
                *(undefined8 *)(lVar3 + 0x878) = 0;
                *(undefined8 *)(lVar3 + 0x870) = 0;
                *(undefined8 *)(lVar3 + 0x888) = 0;
                *(undefined8 *)(lVar3 + 0x880) = 0;
                *(undefined8 *)(lVar3 + 0x898) = 0;
                *(undefined8 *)(lVar3 + 0x890) = 0;
                *(undefined8 *)(lVar3 + 0x8a8) = 0;
                *(undefined8 *)(lVar3 + 0x8a0) = 0;
                *(undefined8 *)(lVar3 + 0x8b8) = 0;
                *(undefined8 *)(lVar3 + 0x8b0) = 0;
                *(undefined8 *)(lVar3 + 0x8c8) = 0;
                *(undefined8 *)(lVar3 + 0x8c0) = 0;
                *(undefined8 *)(lVar3 + 0x8d8) = 0;
                *(undefined8 *)(lVar3 + 0x8d0) = 0;
                *(undefined8 *)(lVar3 + 0x8e8) = 0;
                *(undefined8 *)(lVar3 + 0x8e0) = 0;
                *(undefined8 *)(lVar3 + 0x8f8) = 0;
                *(undefined8 *)(lVar3 + 0x8f0) = 0;
                *(undefined8 *)(lVar3 + 0x908) = 0;
                *(undefined8 *)(lVar3 + 0x900) = 0;
                *(undefined8 *)(lVar3 + 0x918) = 0;
                *(undefined8 *)(lVar3 + 0x910) = 0;
                *(undefined8 *)(lVar3 + 0x928) = 0;
                *(undefined8 *)(lVar3 + 0x920) = 0;
                *(undefined8 *)(lVar3 + 0x938) = 0;
                *(undefined8 *)(lVar3 + 0x930) = 0;
                *(undefined8 *)(lVar3 + 0x948) = 0;
                *(undefined8 *)(lVar3 + 0x940) = 0;
                *(undefined8 *)(lVar3 + 0x958) = 0;
                *(undefined8 *)(lVar3 + 0x950) = 0;
                *(undefined8 *)(lVar3 + 0x968) = 0;
                *(undefined8 *)(lVar3 + 0x960) = 0;
                *(undefined8 *)(lVar3 + 0x978) = 0;
                *(undefined8 *)(lVar3 + 0x970) = 0;
                *(undefined8 *)(lVar3 + 0x988) = 0;
                *(undefined8 *)(lVar3 + 0x980) = 0;
                *(undefined8 *)(lVar3 + 0x998) = 0;
                *(undefined8 *)(lVar3 + 0x990) = 0;
                *(undefined8 *)(lVar3 + 0x9a8) = 0;
                *(undefined8 *)(lVar3 + 0x9a0) = 0;
                *(undefined8 *)(lVar3 + 0x9b8) = 0;
                *(undefined8 *)(lVar3 + 0x9b0) = 0;
                *(undefined8 *)(lVar3 + 0x9c8) = 0;
                *(undefined8 *)(lVar3 + 0x9c0) = 0;
                *(undefined8 *)(lVar3 + 0x9d8) = 0;
                *(undefined8 *)(lVar3 + 0x9d0) = 0;
                *(undefined8 *)(lVar3 + 0x9e8) = 0;
                *(undefined8 *)(lVar3 + 0x9e0) = 0;
                *(undefined8 *)(lVar3 + 0x9f8) = 0;
                *(undefined8 *)(lVar3 + 0x9f0) = 0;
                *(undefined8 *)(lVar3 + 0xa08) = 0;
                *(undefined8 *)(lVar3 + 0xa00) = 0;
                *(undefined8 *)(lVar3 + 0xa18) = 0;
                *(undefined8 *)(lVar3 + 0xa10) = 0;
                *(undefined8 *)(lVar3 + 0xa28) = 0;
                *(undefined8 *)(lVar3 + 0xa20) = 0;
                *(undefined8 *)(lVar3 + 0xa38) = 0;
                *(undefined8 *)(lVar3 + 0xa30) = 0;
                *(undefined8 *)(lVar3 + 0xa48) = 0;
                *(undefined8 *)(lVar3 + 0xa40) = 0;
                *(undefined8 *)(lVar3 + 0xa58) = 0;
                *(undefined8 *)(lVar3 + 0xa50) = 0;
                *(undefined8 *)(lVar3 + 0xa68) = 0;
                *(undefined8 *)(lVar3 + 0xa60) = 0;
                *(undefined8 *)(lVar3 + 0xb88) = 0;
                *(undefined8 *)(lVar3 + 0xb80) = 0;
                *(undefined8 *)(lVar3 + 0xb90) = 0;
                *(undefined4 *)(lVar3 + 0xb98) = 0;
                *(undefined8 *)(lVar3 + 0xba0) = 0;
                *(undefined8 *)(lVar3 + 0xba8) = 0;
                *(undefined8 *)(lVar3 + 0xbb0) = 0;
                *(undefined8 *)(lVar3 + 3000) = 0;
                *(undefined8 *)(lVar3 + 0xbe0) = 0;
                *(undefined4 *)(lVar3 + 0xea0) = 0;
                *(longlong *)(lVar3 + 0xc08) = param_1;
                *(uint *)(lVar3 + 0xc10) = param_2;
                *(longlong *)(lVar3 + 0xc28) = param_1;
                *(uint *)(lVar3 + 0xc30) = param_2;
                *(longlong *)(lVar3 + 0xc48) = param_1;
                *(uint *)(lVar3 + 0xc50) = param_2;
                *(longlong *)(lVar3 + 0xc68) = param_1;
                *(uint *)(lVar3 + 0xc70) = param_2;
                *(longlong *)(lVar3 + 0xc88) = param_1;
                *(uint *)(lVar3 + 0xc90) = param_2;
                *(longlong *)(lVar3 + 0xca8) = param_1;
                *(uint *)(lVar3 + 0xcb0) = param_2;
                *(longlong *)(lVar3 + 0xcc8) = param_1;
                *(uint *)(lVar3 + 0xcd0) = param_2;
                *(longlong *)(lVar3 + 0xce8) = param_1;
                *(uint *)(lVar3 + 0xcf0) = param_2;
                return 1;
              }
              auVar12 = FUN_18004ed48(param_1,param_2,*(longlong **)(lVar3 + 0xe98));
              *(undefined8 *)(lVar3 + 0xe98) = 0;
            }
            FUN_18004e9f8(auVar12._0_8_,auVar12._8_8_,2,lVar3 + 0xe70,lVar3 + 0xe80);
          }
          lVar9 = 0;
          do {
            if (*(longlong **)(puVar1 + lVar9 * 8) != (longlong *)0x0) {
              (**(code **)(**(longlong **)(puVar1 + lVar9 * 8) + 0x10))();
              *(undefined8 *)(puVar1 + lVar9 * 8) = 0;
            }
            lVar9 = lVar9 + 1;
          } while (lVar9 != 0x2b);
        }
        lVar9 = 0;
        do {
          plVar10 = *(longlong **)(lVar3 + 0xcf8 + lVar9 * 8);
          if (plVar10 != (longlong *)0x0) {
            (**(code **)(*plVar10 + 0x10))();
            *(undefined8 *)(lVar3 + 0xcf8 + lVar9 * 8) = 0;
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 != 4);
      }
      (**(code **)(**(longlong **)(lVar3 + 0xea8) + 0x10))();
    }
    FUN_18004c920(param_1,param_2);
  }
  return 0;
}

