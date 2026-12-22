/*
 * FUN_180004de0 at 180004de0
 * undefined FUN_180004de0(void)
 * Address ranges: 180004de0-1800050fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180004de0(longlong param_1,longlong param_2,undefined1 *param_3,uint param_4,longlong param_5,
             longlong param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  ulonglong uVar9;
  uint extraout_w1;
  uint uVar10;
  longlong lVar11;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  ulonglong extraout_x11_01;
  undefined4 uVar12;
  uint local_c0;
  uint uStack_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  undefined4 local_ac;
  uint local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  longlong local_98;
  longlong lStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [24];
  
  uVar12 = 0x8876086c;
  if ((param_2 != 0) && (param_5 != 0)) {
    if (param_3 == (undefined1 *)0x0) {
      if (param_4 != 0) {
        return 0x8876086c;
      }
    }
    else if (param_4 == 0) {
      return 0x8876086c;
    }
    (*__imp_USER32_dll_SetRect)
              (auStack_88,0,0,*(undefined4 *)(param_2 + 0x60),*(undefined4 *)(param_2 + 100));
    (*__imp_USER32_dll_SetRect)
              (auStack_78,0,0,*(undefined4 *)(param_5 + 0x60),*(undefined4 *)(param_5 + 100));
    (*__imp_USER32_dll_SetRectEmpty)(&local_a8);
    if (param_4 == 0) {
      param_4 = 1;
      param_3 = auStack_88;
    }
    if ((((*(longlong *)(param_2 + 0x28) == param_1) && (*(longlong *)(param_5 + 0x28) == param_1))
        && (*(int *)(param_2 + 0x48) == *(int *)(param_5 + 0x48))) &&
       (uVar9 = func_0x000180104348(*(int *)(param_2 + 0x48)), (uVar9 & 1) == 0)) {
      bVar6 = func_0x0001801042d0(extraout_x11 & 0xffffffff);
      uVar10 = (uint)bVar6;
      iVar8 = func_0x0001801040e8(extraout_x11_00 & 0xffffffff);
      uVar9 = 0;
      if (param_4 != 0) {
        uVar3 = iVar8 - 1;
        iVar8 = func_0x000180104198(extraout_x11_01 & 0xffffffff);
        local_ac = 0x8876086c;
        uVar4 = iVar8 - 1;
        bVar5 = true;
        local_b0 = param_4;
        local_98 = param_1;
        lStack_90 = param_5;
        do {
          if (!bVar5) {
            return local_ac;
          }
          (*__imp_USER32_dll_IntersectRect)(&local_c0,param_3 + uVar9 * 0x10,auStack_88);
          iVar8 = (*__imp_USER32_dll_EqualRect)(&local_c0,param_3 + uVar9 * 0x10);
          if (iVar8 == 0) {
            bVar5 = false;
          }
          if ((uVar10 != 0) &&
             (((((uVar3 & local_c0) != 0 || ((uVar4 & uStack_bc) != 0)) ||
               (((uVar3 & local_b8) != 0 && (extraout_w1 <= *(uint *)(param_2 + 0x60))))) ||
              (((uVar4 & local_b4) != 0 && (extraout_w1 <= *(uint *)(param_2 + 100))))))) {
            bVar5 = false;
          }
          if (param_6 != 0) {
            puVar1 = (uint *)(param_6 + uVar9 * 8);
            (*__imp_USER32_dll_OffsetRect)(&local_c0,*puVar1 - local_c0,puVar1[1] - uStack_bc);
            if (uVar10 != 0) {
              if (((*puVar1 & uVar3) != 0) || (bVar6 = 1, (puVar1[1] & uVar4) != 0)) {
                bVar6 = 0;
              }
              bVar5 = (bool)(bVar6 & bVar5);
            }
          }
          (*__imp_USER32_dll_UnionRect)(&local_a8,&local_a8,&local_c0);
          (*__imp_USER32_dll_IntersectRect)(auStack_68,&local_c0,auStack_78);
          iVar8 = (*__imp_USER32_dll_EqualRect)(&local_c0,auStack_68);
          uVar2 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar2;
          if (iVar8 == 0) {
            bVar5 = false;
          }
        } while (uVar2 < local_b0);
        param_5 = lStack_90;
        param_1 = local_98;
        param_4 = local_b0;
        if (!bVar5) {
          return local_ac;
        }
      }
      if ((*(int *)(param_2 + 0x54) == 0) && (*(int *)(param_5 + 0x54) != 0)) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if ((*(char *)(param_1 + 0x6819) == '\0') || (uVar12 = 0x88760868, !bVar5)) {
        cVar7 = FUN_180005258(param_1,param_2,param_5,param_4,param_3,param_6);
        uVar12 = 0x80004005;
        if ((cVar7 != '\0') && (uVar12 = 0, *(longlong *)(param_5 + 0x30) != 0)) {
          local_c0 = local_a8;
          uStack_bc = uStack_a4;
          local_b8 = local_a0;
          local_b4 = uStack_9c;
          lVar11 = *(longlong *)(*(longlong *)(param_5 + 0x30) + 0x48);
          (*__imp_USER32_dll_UnionRect)
                    (lVar11 + (ulonglong)*(uint *)(param_5 + 0x6c) * 0x10,
                     lVar11 + (ulonglong)*(uint *)(param_5 + 0x6c) * 0x10,&local_c0);
        }
      }
    }
  }
  return uVar12;
}

