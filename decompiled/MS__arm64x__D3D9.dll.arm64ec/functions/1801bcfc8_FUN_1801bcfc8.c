/*
 * FUN_1801bcfc8 at 1801bcfc8
 * undefined FUN_1801bcfc8(void)
 * Address ranges: 1801bcfc8-1801bd157;1801bd164-1801bd2db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1801bcfc8(longlong param_1,undefined8 param_2,int *param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  longlong lVar10;
  undefined4 *puVar11;
  longlong extraout_x9;
  char *pcVar12;
  longlong lVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  
  uVar14 = 0x8876086c;
  if ((param_3 != (int *)0x0) && (*param_3 == 0xc)) {
    iVar1 = param_3[1];
    puVar11 = param_5;
    auVar18 = FUN_180104298(iVar1);
    if (((auVar18._0_8_ & 1) != 0) &&
       (((uint)param_3[2] < 3 && puVar11 != (undefined4 *)0x0) && (uint)param_3[2] < 2)) {
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_60 = 0;
      if (auVar18._8_4_ < *(uint *)(param_1 + -0x30)) {
        puVar15 = (undefined1 *)0x0;
        uVar16 = 0;
        uVar17 = 0;
        uVar2 = *(uint *)(*(longlong *)(param_1 + -0x38) + (auVar18._8_8_ & 0xffffffff) * 4);
        if (((*(uint *)(DAT_180246920 + 0x9e3) >> 2 & 1) != 0) &&
           (iVar6 = FUN_180103d68(iVar1), iVar6 == 0x20)) {
          uVar7 = FUN_180103a38(iVar1);
          uVar8 = FUN_180104398(*(undefined8 *)
                                 (extraout_x9 + 0x158 +
                                 (ulonglong)*(uint *)(param_1 + -0x90) * 0x1b0),uVar7);
          if (((uVar8 & 1) != 0) &&
             (puVar9 = (undefined1 *)FUN_18021c090(0x10), puVar9 != (undefined1 *)0x0)) {
            FUN_18021c0c0(0);
            uVar17 = 0x10;
            uVar16 = 1;
            *puVar9 = 0x20;
            puVar15 = puVar9;
          }
        }
        if (((*(uint *)(DAT_180246920 + 0x9e3) >> 1 & 1) != 0) &&
           (iVar6 = FUN_180103d68(iVar1), iVar6 == 0x10)) {
          uVar7 = FUN_180103a38(iVar1);
          uVar8 = FUN_180104398((&DAT_18023f578)[(ulonglong)*(uint *)(param_1 + -0x90) * 0x36],uVar7
                               );
          if ((uVar8 & 1) != 0) {
            if (uVar16 == uVar17) {
              iVar6 = uVar17 << 1;
              if (uVar17 == 0) {
                iVar6 = 0x10;
              }
              lVar10 = FUN_18021c090(iVar6);
              if (lVar10 != 0) {
                    /* WARNING: Subroutine does not return */
                thunk_FUN_180101c48(lVar10,puVar15,uVar17);
              }
            }
            else {
              puVar15[uVar16] = 0x10;
              uVar16 = uVar16 + 1;
            }
          }
        }
        bVar5 = FUN_18012dc18();
        lVar10 = (ulonglong)bVar5 + 0x23;
        if ((uVar16 == 0) &&
           (param_4 < (uint)(&DAT_180247828)[(ulonglong)uVar2 * 0x98 + lVar10 * 4])) {
          uVar14 = 0x8876086a;
        }
        uVar17 = (&DAT_180247828)[(ulonglong)uVar2 * 0x98 + lVar10 * 4];
        if (uVar17 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801bd1c8);
          (*pcVar4)();
        }
        uVar3 = 0;
        if (uVar17 != 0) {
          uVar3 = param_4 / uVar17;
        }
        if (uVar3 < uVar16) {
          uVar14 = 0;
          lVar10 = (&DAT_180247820)[(ulonglong)uVar2 * 0x4c + lVar10 * 2];
          lVar13 = (ulonglong)(param_4 - uVar3 * uVar17) * 0x18;
          local_6c = *(undefined4 *)(lVar10 + lVar13);
          local_68 = *(undefined4 *)(lVar13 + lVar10 + 4);
          local_64 = *(undefined4 *)(lVar13 + lVar10 + 0x10);
          if (iVar1 == 0x23) {
            local_60 = 0x23;
          }
          else if (puVar15[uVar3] == '\b') {
            local_60 = 0x29;
          }
          else {
            local_60 = 0;
            pcVar12 = (char *)(&DAT_18023f578)[(ulonglong)*(uint *)(param_1 + -0x90) * 0x36];
            if (*pcVar12 != -1) {
              uVar8 = 0;
              do {
                if ((&DAT_180222a68)[(byte)pcVar12[uVar8]] == puVar15[uVar3]) {
                  local_60 = *(undefined4 *)(&DAT_180222aa0 + (ulonglong)(byte)pcVar12[uVar8] * 4);
                  break;
                }
                uVar8 = (ulonglong)((int)uVar8 + 1);
              } while (pcVar12[uVar8] != -1);
            }
          }
        }
        FUN_18021c0c0(puVar15);
      }
      *param_5 = 0x18;
      param_5[1] = local_6c;
      param_5[4] = local_60;
      param_5[5] = 0;
      param_5[2] = local_68;
      param_5[3] = local_64;
    }
  }
  return uVar14;
}

