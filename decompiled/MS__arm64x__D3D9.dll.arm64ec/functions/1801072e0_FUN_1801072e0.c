/*
 * FUN_1801072e0 at 1801072e0
 * undefined FUN_1801072e0(void)
 * Address ranges: 1801072e0-1801075cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1801072e0(longlong param_1,longlong param_2,undefined1 *param_3,uint param_4,longlong param_5,
             longlong param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined1 *puVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong extraout_x1;
  uint uVar11;
  longlong lVar12;
  uint extraout_w10;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  ulonglong extraout_x11_01;
  undefined4 uVar13;
  uint local_c0;
  uint uStack_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  undefined4 local_a8;
  uint local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  longlong local_90;
  undefined1 *local_88;
  longlong local_80;
  longlong lStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  
  uVar13 = 0x8876086c;
  if ((param_2 != 0) && (param_5 != 0)) {
    if (param_3 == (undefined1 *)0x0) {
      if (param_4 != 0) {
        return 0x8876086c;
      }
    }
    else if (param_4 == 0) {
      return 0x8876086c;
    }
    thunk_FUN_18021d300(auStack_70,0,0,*(undefined4 *)(param_2 + 0x60),
                        *(undefined4 *)(param_2 + 100));
    thunk_FUN_18021d300(auStack_60,0,0,*(undefined4 *)(param_5 + 0x60),
                        *(undefined4 *)(param_5 + 100));
    thunk_FUN_18021d2d8(&local_a0);
    if (param_4 == 0) {
      param_3 = auStack_70;
    }
    if (param_4 == 0) {
      param_4 = 1;
    }
    if ((((*(longlong *)(param_2 + 0x28) == param_1) && (*(longlong *)(param_5 + 0x28) == param_1))
        && (*(int *)(param_2 + 0x48) == *(int *)(param_5 + 0x48))) &&
       (uVar10 = FUN_180104348(*(int *)(param_2 + 0x48)), (uVar10 & 1) == 0)) {
      bVar7 = FUN_1801042d0(extraout_x11 & 0xffffffff);
      uVar11 = (uint)bVar7;
      FUN_1801040e8(extraout_x11_00 & 0xffffffff);
      if (param_4 != 0) {
        iVar9 = FUN_180104198(extraout_x11_01 & 0xffffffff,0);
        uVar3 = extraout_w10 - 1;
        uVar4 = iVar9 - 1;
        local_a8 = 0x8876086c;
        bVar5 = true;
        uVar10 = extraout_x1 & 0xffffffff;
        local_b0 = extraout_w10;
        local_ac = param_4;
        local_90 = param_6;
        local_88 = param_3;
        local_80 = param_1;
        lStack_78 = param_5;
        do {
          puVar6 = local_88;
          if (!bVar5) {
            return local_a8;
          }
          thunk_FUN_18021d314(&local_c0,local_88 + uVar10 * 0x10,auStack_70);
          iVar9 = thunk_FUN_18021d328(&local_c0,puVar6 + uVar10 * 0x10);
          if (iVar9 == 0) {
            bVar5 = false;
          }
          if ((uVar11 != 0) &&
             (((((uVar3 & local_c0) != 0 || ((uVar4 & uStack_bc) != 0)) ||
               (((uVar3 & local_b8) != 0 && (local_b0 <= *(uint *)(param_2 + 0x60))))) ||
              (((uVar4 & local_b4) != 0 && (local_b0 <= *(uint *)(param_2 + 100))))))) {
            bVar5 = false;
          }
          if (local_90 != 0) {
            puVar1 = (uint *)(local_90 + uVar10 * 8);
            thunk_FUN_18021d33c(&local_c0,*puVar1 - local_c0,puVar1[1] - uStack_bc);
            if (uVar11 != 0) {
              if (((*puVar1 & uVar3) != 0) || (bVar7 = 1, (puVar1[1] & uVar4) != 0)) {
                bVar7 = 0;
              }
              bVar5 = (bool)(bVar7 & bVar5);
            }
          }
          thunk_FUN_18021d350(&local_a0,&local_a0,&local_c0);
          thunk_FUN_18021d314(auStack_50,&local_c0,auStack_60);
          iVar9 = thunk_FUN_18021d328(&local_c0,auStack_50);
          uVar2 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar2;
          if (iVar9 == 0) {
            bVar5 = false;
          }
        } while (uVar2 < local_ac);
        param_5 = lStack_78;
        param_1 = local_80;
        param_6 = local_90;
        param_3 = local_88;
        param_4 = local_ac;
        if (!bVar5) {
          return local_a8;
        }
      }
      if ((*(int *)(param_2 + 0x54) == 0) && (*(int *)(param_5 + 0x54) != 0)) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if ((*(char *)(param_1 + 0x6819) == '\0') || (uVar13 = 0x88760868, !bVar5)) {
        cVar8 = FUN_180107ae0(param_1,param_2,param_5,param_4,param_3,param_6);
        uVar13 = 0x80004005;
        if ((cVar8 != '\0') && (uVar13 = 0, *(longlong *)(param_5 + 0x30) != 0)) {
          local_c0 = local_a0;
          uStack_bc = uStack_9c;
          local_b8 = local_98;
          local_b4 = uStack_94;
          lVar12 = *(longlong *)(*(longlong *)(param_5 + 0x30) + 0x48);
          thunk_FUN_18021d350(lVar12 + (ulonglong)*(uint *)(param_5 + 0x6c) * 0x10,
                              lVar12 + (ulonglong)*(uint *)(param_5 + 0x6c) * 0x10,&local_c0);
        }
      }
    }
  }
  return uVar13;
}

