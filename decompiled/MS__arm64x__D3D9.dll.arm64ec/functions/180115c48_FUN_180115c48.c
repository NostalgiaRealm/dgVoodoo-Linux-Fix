/*
 * FUN_180115c48 at 180115c48
 * undefined FUN_180115c48(void)
 * Address ranges: 180115c48-180115d73;180115e24-180115ecb;180115ed0-180115fc3;180115fc8-180115fe7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x000180115ee4) */

longlong *
FUN_180115c48(longlong *param_1,undefined8 *param_2,longlong param_3,int param_4,uint param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  bool bVar5;
  longlong *plVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  uint7 uStack_4f;
  
  plVar6 = param_1;
  if ((param_5 == 0) || (plVar6 = (longlong *)0x8876086c, param_5 == 1)) {
    uVar9 = 0x8876086c;
    if ((param_3 != 0) && (param_4 != 0)) {
      uVar9 = *(uint *)(param_1 + 1);
      uVar10 = 0;
      if (uVar9 != 0) {
        lVar11 = *param_1;
        do {
          plVar6 = (longlong *)FUN_18021ccb0(lVar11 + uVar10 * 0x28,param_2,0x10);
          if ((int)plVar6 == 0) break;
          uVar1 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar1;
        } while (uVar1 < uVar9);
      }
      puVar4 = __hybrid_os_arm64x_dispatch_icall;
      if ((uint)uVar10 == uVar9) {
        uVar1 = *(uint *)((longlong)param_1 + 0xc);
        if (uVar9 == uVar1) {
          uVar9 = uVar1 << 1;
          if (uVar1 == 0) {
            uVar9 = 0x10;
          }
          uVar12 = CONCAT44(0,uVar9);
          uVar10 = (ulonglong)uVar9 * 0x28;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar12;
          if (SUB168(auVar3 * ZEXT816(0x28),8) != 0) {
            uVar10 = 0xffffffffffffffff;
          }
          lVar11 = uVar10 + 8;
          if (0xfffffffffffffff7 < uVar10) {
            lVar11 = -1;
          }
          puVar7 = (ulonglong *)FUN_18021c090(lVar11);
          if (puVar7 != (ulonglong *)0x0) {
            *puVar7 = uVar12;
            puVar8 = puVar7 + 1;
            if (uVar9 != 0) {
              do {
                puVar8[2] = 0;
                puVar8[3] = 0;
                uVar12 = uVar12 - 1;
                *(undefined1 *)(puVar8 + 4) = 0;
                puVar8[1] = 0;
                *puVar8 = 0;
                puVar8 = puVar8 + 5;
              } while (uVar12 != 0);
            }
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(puVar7 + 1,*param_1,
                                (ulonglong)*(uint *)((longlong)param_1 + 0xc) * 0x28);
          }
          uVar9 = 0x8007000e;
        }
        else {
          puVar2 = (undefined8 *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x28);
          puVar2[1] = 0;
          *puVar2 = 0;
          puVar2[3] = 0;
          puVar2[2] = 0;
          puVar2[4] = (ulonglong)uStack_4f << 8;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          uVar13 = *param_2;
          puVar2 = (undefined8 *)(*param_1 + uVar10 * 0x28);
          puVar2[1] = param_2[1];
          *puVar2 = uVar13;
          *(uint *)((longlong)puVar2 + 0x1c) = param_5;
          if ((param_5 & 1) == 0) {
            lVar11 = FUN_18021c090(param_4);
            bVar5 = lVar11 != 0;
            puVar2[2] = lVar11;
            if (lVar11 != 0) {
                    /* WARNING: Subroutine does not return */
              thunk_FUN_180101c48(lVar11,param_3,param_4);
            }
          }
          else {
            puVar2[2] = param_3;
            *(undefined4 *)(puVar2 + 3) = 0;
            (*(code *)puVar4)(0x18021e000,plVar6);
            (*extraout_x11)(param_3);
            bVar5 = true;
          }
          uVar9 = 0x8007000e;
          if (bVar5) {
            uVar9 = 0;
          }
        }
        FUN_18021c0c0(0);
      }
      else {
        puVar2 = (undefined8 *)(*param_1 + uVar10 * 0x28);
        if ((*(uint *)((longlong)puVar2 + 0x1c) & 1) == 0) {
          FUN_18021c0c0();
        }
        else {
          (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          (*extraout_x11_00)();
        }
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[1] = 0;
        *puVar2 = 0;
        uVar13 = *param_2;
        puVar2 = (undefined8 *)(*param_1 + uVar10 * 0x28);
        puVar2[1] = param_2[1];
        *puVar2 = uVar13;
        *(uint *)((longlong)puVar2 + 0x1c) = param_5;
        if ((param_5 & 1) == 0) {
          uVar9 = 0x8007000e;
          lVar11 = FUN_18021c090(param_4);
          puVar2[2] = lVar11;
          if (lVar11 != 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(lVar11,param_3,param_4);
          }
        }
        else {
          puVar2[2] = param_3;
          *(undefined4 *)(puVar2 + 3) = 0;
          (*(code *)puVar4)(0x18021e000);
          (*extraout_x11_01)(param_3);
          uVar9 = 0;
        }
      }
    }
    plVar6 = (longlong *)(ulonglong)uVar9;
  }
  return plVar6;
}

