/*
 * FUN_1800a39a0 at 1800a39a0
 * undefined FUN_1800a39a0(void)
 * Address ranges: 1800a39a0-1800a3bf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a39a0(float param_1,longlong *param_2,uint param_3,longlong param_4,longlong param_5,
                  longlong param_6)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b0;
  longlong *local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  uint local_68;
  undefined1 local_64;
  undefined1 local_63;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  
  lVar8 = 0;
  do {
    *(float *)((longlong)(param_2 + (ulonglong)param_3 * 0x183 + 0x2021) + lVar8 * 0xc) =
         (float)*(ushort *)(param_4 + lVar8 * 2) / param_1;
    *(float *)((longlong)param_2 + lVar8 * 0xc + (ulonglong)param_3 * 0xc18 + 0x1010c) =
         (float)*(ushort *)(param_5 + lVar8 * 2) / param_1;
    lVar2 = lVar8 + 1;
    *(float *)((longlong)param_2 + lVar8 * 0xc + (ulonglong)param_3 * 0xc18 + 0x10110) =
         (float)*(ushort *)(param_6 + lVar8 * 2) / param_1;
    lVar8 = lVar2;
  } while (lVar2 != 0x100);
  uVar7 = 0;
  if (*(uint *)(param_2 + 0x2020) != 0) {
    do {
      lVar8 = uVar7 * 0x30;
      plVar3 = (longlong *)(param_2[0x201f] + lVar8);
      if ((param_3 == *(uint *)((longlong)plVar3 + 0x1c)) &&
         (*(char *)((longlong)plVar3 + 0x2c) != '\0')) {
        lVar2 = lVar8 + param_2[0x201f];
        if (*(char *)(lVar2 + 0x2d) == '\0') {
          (**(code **)(*param_2 + 0x150))(param_2);
          (**(code **)(*param_2 + 0x90))(param_2,&local_c0,*(undefined4 *)(lVar2 + 0x1c));
          lVar5 = param_2[1];
          if (*(int *)(lVar2 + 0x10) < 4) {
            local_70 = *(undefined4 *)(&DAT_18022a250 + (longlong)*(int *)(lVar2 + 0x10) * 4);
          }
          else {
            local_70 = 0;
          }
          local_58 = *(undefined4 *)(lVar5 + 0xde);
          uStack_5c = *(undefined4 *)(lVar5 + 0xda);
          local_64 = *(undefined1 *)(lVar5 + 0x26);
          uStack_6c = *(undefined4 *)(&DAT_18022b298 + (longlong)*(int *)(lVar5 + 0xce) * 4);
          local_78 = *(undefined4 *)(&DAT_18022b270 + (longlong)*(int *)(lVar5 + 0x1c) * 4);
          local_98 = *(undefined8 *)*plVar3;
          local_a0 = (undefined4)param_2[0xd];
          local_68 = (uint)(*(int *)(lVar2 + 0x14) == 1);
          local_63 = *(int *)(lVar5 + 0x18) == 1;
          uStack_74 = 0;
          local_60 = 0;
          local_90 = local_c0;
          uStack_8c = uStack_bc;
          local_88 = *(undefined4 *)(lVar2 + 0x24);
          uStack_84 = *(undefined4 *)(lVar2 + 0x28);
          local_80 = local_b0;
          uStack_7c = 1;
          local_a8 = param_2;
          puVar4 = (undefined8 *)FUN_1800e1368(param_2[0xc],&local_a8);
          if (puVar4 != (undefined8 *)0x0) {
            uVar6 = 2;
            if (*(int *)(lVar2 + 0x18) == 1) {
              uVar6 = 3;
            }
            FUN_1800e2230(param_2[0xc],*plVar3,uVar6,*(undefined4 *)(lVar2 + 0x20));
            FUN_1800e28b0(param_2[0xc],*plVar3,
                          param_2 + (ulonglong)*(uint *)(lVar2 + 0x1c) * 0x183 + 0x2021,param_2 + 3)
            ;
            *plVar3 = (longlong)puVar4;
            *(undefined1 *)(lVar2 + 0x2d) = 1;
            FUN_1800e1eb8(param_2[0xc],*puVar4,0);
          }
        }
        FUN_1800e28b0(param_2[0xc],*(undefined8 *)(param_2[0x201f] + lVar8),
                      param_2 + (ulonglong)param_3 * 0x183 + 0x2021,param_2 + 3);
        return;
      }
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_2 + 0x2020));
  }
  return;
}

