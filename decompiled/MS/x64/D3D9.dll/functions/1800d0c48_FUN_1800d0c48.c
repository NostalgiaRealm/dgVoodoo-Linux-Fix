/*
 * FUN_1800d0c48 at 1800d0c48
 * undefined8 __fastcall FUN_1800d0c48(byte * param_1, uint * param_2, undefined4 * param_3)
 * Address ranges: 1800d0c48-1800d0e63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800d0c48(byte *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 extraout_var;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  undefined1 uVar10;
  undefined1 *puVar11;
  undefined1 local_res20 [8];
  uint local_a8 [2];
  ulonglong local_a0;
  char local_98 [128];
  
  local_a8[0] = 0;
  local_a0 = 0;
  uVar10 = 1;
  iVar2 = FUN_1800f9e7c(param_1,(byte *)" %d %c",local_a8,local_res20);
  if (iVar2 == 1) {
    uVar6 = (ulonglong)local_a8[0];
    *param_2 = local_a8[0];
    *param_3 = 1;
  }
  else {
    puVar11 = local_res20;
    iVar2 = FUN_1800f9e7c(param_1,(byte *)" .%llu %c",&local_a0,puVar11);
    if (iVar2 == 1) {
      FUN_1800f9e7c(param_1,&DAT_18010443c,local_98,puVar11);
      uVar6 = local_a0;
      if (local_a0 == 0) {
        *param_2 = 0;
        uVar6 = 1;
      }
      else {
        lVar5 = FUN_1800fa268(local_98);
        uVar3 = (uint)lVar5;
        if (uVar3 < 7) {
          uVar6 = (ulonglong)local_a8[0];
        }
        else {
          uVar8 = 1;
          for (iVar2 = uVar3 - 6; iVar2 != 0; iVar2 = iVar2 + -1) {
            uVar8 = uVar8 * 10;
          }
          uVar6 = uVar6 / uVar8;
          uVar3 = 6;
        }
        iVar2 = 0;
        uVar7 = (uint)uVar6;
        while (9 < uVar7) {
          uVar8 = (uVar6 & 0xffffffff) / 10;
          uVar1 = (uint)uVar8;
          uVar7 = (uint)uVar6;
          if (uVar7 != uVar1 * 10) break;
          iVar2 = iVar2 + 1;
          uVar7 = uVar1;
          uVar6 = uVar8;
        }
        *param_2 = uVar7;
        uVar6 = 1;
        for (iVar2 = uVar3 - iVar2; iVar2 != 0; iVar2 = iVar2 + -1) {
          uVar6 = (ulonglong)(uint)((int)uVar6 * 10);
        }
      }
    }
    else {
      iVar2 = FUN_1800f9e7c(param_1,(byte *)" %d.%llu %c",local_a8,&local_a0);
      uVar6 = CONCAT44(extraout_var,iVar2);
      if (iVar2 != 2) {
        uVar10 = 0;
        goto LAB_1800d0e4a;
      }
      FUN_1800f9e7c(param_1,(byte *)"%d.%s ",local_a8,local_98);
      lVar5 = FUN_1800fa268(local_98);
      uVar3 = (uint)lVar5;
      if (6 < uVar3) {
        uVar6 = 1;
        for (iVar2 = uVar3 - 6; iVar2 != 0; iVar2 = iVar2 + -1) {
          uVar6 = uVar6 * 10;
        }
        local_a0 = local_a0 / uVar6;
        uVar3 = 6;
      }
      iVar2 = 0;
      uVar7 = (uint)local_a0;
      while (9 < uVar7) {
        uVar6 = (local_a0 & 0xffffffff) / 10;
        uVar1 = (uint)uVar6;
        uVar7 = (uint)local_a0;
        if (uVar7 != uVar1 * 10) break;
        iVar2 = iVar2 + 1;
        uVar7 = uVar1;
        local_a0 = uVar6;
      }
      iVar4 = 1;
      iVar2 = uVar3 - iVar2;
      for (iVar9 = iVar2; iVar9 != 0; iVar9 = iVar9 + -1) {
        iVar4 = iVar4 * 10;
      }
      *param_2 = iVar4 * local_a8[0] + uVar7;
      uVar6 = 1;
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        uVar6 = (ulonglong)(uint)((int)uVar6 * 10);
      }
    }
    *param_3 = (int)uVar6;
  }
LAB_1800d0e4a:
  return CONCAT71((int7)(uVar6 >> 8),uVar10);
}

