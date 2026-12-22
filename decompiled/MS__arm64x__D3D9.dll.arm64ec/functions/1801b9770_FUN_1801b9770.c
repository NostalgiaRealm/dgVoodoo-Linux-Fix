/*
 * FUN_1801b9770 at 1801b9770
 * undefined FUN_1801b9770(void)
 * Address ranges: 1801b9770-1801b99e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b9770(float param_1,longlong param_2,uint param_3,longlong param_4,longlong param_5,
                  longlong param_6)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong lVar10;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a0;
  longlong local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint local_58;
  undefined1 local_54;
  undefined1 local_53;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  
  lVar9 = param_2 + (ulonglong)param_3 * 0xc18;
  lVar10 = 0;
  do {
    *(float *)(lVar9 + 0x10108 + lVar10 * 0xc) = (float)*(ushort *)(param_4 + lVar10 * 2) / param_1;
    *(float *)(lVar9 + 0x1010c + lVar10 * 0xc) = (float)*(ushort *)(param_5 + lVar10 * 2) / param_1;
    lVar2 = lVar10 + 1;
    *(float *)(lVar9 + 0x10110 + lVar10 * 0xc) = (float)*(ushort *)(param_6 + lVar10 * 2) / param_1;
    puVar4 = __hybrid_os_arm64x_dispatch_icall;
    lVar10 = lVar2;
  } while (lVar2 != 0x100);
  uVar8 = 0;
  if (*(uint *)(param_2 + 0x10100) != 0) {
    do {
      lVar10 = uVar8 * 0x30;
      plVar3 = (longlong *)(*(longlong *)(param_2 + 0x100f8) + lVar10);
      if ((param_3 == *(uint *)((longlong)plVar3 + 0x1c)) &&
         (*(char *)((longlong)plVar3 + 0x2c) != '\0')) {
        lVar2 = lVar10 + *(longlong *)(param_2 + 0x100f8);
        if (*(char *)(lVar2 + 0x2d) == '\0') {
          (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          (*extraout_x11)(param_2);
          (*(code *)puVar4)(0x18021e000);
          (*extraout_x11_00)(param_2,&local_b0,*(undefined4 *)(lVar2 + 0x1c));
          lVar6 = *(longlong *)(param_2 + 8);
          if (*(int *)(lVar2 + 0x10) < 4) {
            local_60 = *(undefined4 *)(&DAT_180226a80 + (longlong)*(int *)(lVar2 + 0x10) * 4);
          }
          else {
            local_60 = 0;
          }
          local_48 = *(undefined4 *)(lVar6 + 0xde);
          uStack_4c = *(undefined4 *)(lVar6 + 0xda);
          local_54 = *(undefined1 *)(lVar6 + 0x26);
          uStack_5c = *(undefined4 *)(&DAT_180232100 + (longlong)*(int *)(lVar6 + 0xce) * 4);
          local_68 = *(undefined4 *)(&DAT_180232118 + (longlong)*(int *)(lVar6 + 0x1c) * 4);
          local_88 = *(undefined8 *)*plVar3;
          uStack_64 = 0;
          local_90 = *(undefined4 *)(param_2 + 0x68);
          local_58 = (uint)(*(int *)(lVar2 + 0x14) == 1);
          local_53 = *(int *)(lVar6 + 0x18) == 1;
          local_50 = 0;
          local_80 = local_b0;
          uStack_7c = uStack_ac;
          local_78 = *(undefined4 *)(lVar2 + 0x24);
          uStack_74 = *(undefined4 *)(lVar2 + 0x28);
          local_70 = local_a0;
          uStack_6c = 1;
          local_98 = param_2;
          puVar5 = (undefined8 *)FUN_1801fb220(*(undefined8 *)(param_2 + 0x60),&local_98);
          if (puVar5 != (undefined8 *)0x0) {
            uVar7 = 2;
            if (*(int *)(lVar2 + 0x18) == 1) {
              uVar7 = 3;
            }
            FUN_1801fc230(*(undefined8 *)(param_2 + 0x60),*plVar3,uVar7,
                          *(undefined4 *)(lVar2 + 0x20));
            FUN_1801fc930(*(undefined8 *)(param_2 + 0x60),*plVar3,
                          param_2 + (ulonglong)*(uint *)(lVar2 + 0x1c) * 0xc18 + 0x10108,
                          param_2 + 0x18);
            *plVar3 = (longlong)puVar5;
            *(undefined1 *)(lVar2 + 0x2d) = 1;
            FUN_1801fbeb8(*(undefined8 *)(param_2 + 0x60),*puVar5,0);
          }
        }
        FUN_1801fc930(*(undefined8 *)(param_2 + 0x60),
                      *(undefined8 *)(*(longlong *)(param_2 + 0x100f8) + lVar10),lVar9 + 0x10108,
                      param_2 + 0x18);
        return;
      }
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_2 + 0x10100));
  }
  return;
}

