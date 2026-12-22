/*
 * FUN_100068ed at 100068ed
 * undefined4 __fastcall FUN_100068ed(void * param_1)
 * Address ranges: 100068ed-10006af7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100068ed(void *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined3 extraout_var;
  uint uVar5;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  int iVar6;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  byte bVar7;
  uint uVar8;
  bool bVar9;
  byte *pbVar10;
  
  cVar1 = FUN_10006d10(param_1);
  uVar5 = CONCAT31(extraout_var,cVar1);
  bVar2 = 0;
  if (cVar1 != '\0') {
    bVar2 = FUN_10006612((int)param_1);
    iVar6 = *(int *)((int)param_1 + 0x40);
    uVar5 = (uint)bVar2;
    uVar8 = 0;
    if (iVar6 == 5) {
      uVar8 = uVar5;
    }
    bVar2 = 0;
    if ((char)uVar8 != '\0') {
      bVar4 = 0;
      do {
        bVar2 = (byte)uVar8;
        bVar3 = *(byte *)((int)param_1 + 0x2c) | bVar4;
        uVar5 = CONCAT31((int3)(uVar5 >> 8),bVar3);
        if (bVar3 != 0) break;
        if (iVar6 == 0) {
          bVar2 = FUN_10006612((int)param_1);
          uVar5 = CONCAT31(extraout_var_03,bVar2);
          iVar6 = *(int *)((int)param_1 + 0x40);
          if ((((iVar6 != 0) && (iVar6 != 1)) && (iVar6 != 6)) && ((iVar6 != 4 && (iVar6 != 3)))) {
LAB_100069e3:
            uVar8 = 0;
            goto LAB_10006ab2;
          }
          uVar8 = (uint)bVar2;
          if (bVar2 == 0) goto LAB_10006ab2;
          if (iVar6 == 0) {
            bVar3 = FUN_10006e3f(param_1,(byte *)0x1000,*(uint *)((int)param_1 + 0x3c));
            uVar8 = (uint)(bVar2 & bVar3);
            goto LAB_10006a08;
          }
          if (iVar6 == 1) {
            bVar3 = FUN_10006e3f(param_1,(byte *)0x1000,*(uint *)((int)param_1 + 0x3c));
            bVar2 = bVar3 & bVar2;
            goto LAB_10006987;
          }
          if (iVar6 == 6) {
            bVar3 = FUN_10006f03(param_1,6,*(uint *)((int)param_1 + 0x3c));
            iVar6 = FUN_10007020(param_1,*(undefined4 **)((int)param_1 + 0x34),
                                 *(uint *)((int)param_1 + 0x38));
            if (iVar6 != -1) {
              *(int *)(*(int *)(*(int *)((int)param_1 + 0x54) * 0x1c + 0x10 +
                               *(int *)(*(int *)((int)param_1 + 0x5c) + 4 +
                                       *(int *)((int)param_1 + 0x50) * 0x10)) + 4 +
                      *(int *)((int)param_1 + 0x58) * 8) = iVar6;
            }
            uVar5 = 0;
            bVar7 = 0;
            if (iVar6 != -1) {
              bVar7 = bVar3 & bVar2;
            }
            uVar8 = (uint)bVar7;
            goto LAB_10006ab2;
          }
          if ((iVar6 != 3) && (iVar6 != 4)) goto LAB_10006ab2;
          uVar5 = *(uint *)((int)param_1 + 0x3c);
          pbVar10 = (byte *)0x1000;
LAB_10006aa9:
          bVar3 = FUN_10006e3f(param_1,pbVar10,uVar5);
          uVar5 = CONCAT31(extraout_var_04,bVar3);
          uVar8 = (uint)(bVar2 & bVar3);
        }
        else {
          if (iVar6 == 1) {
LAB_10006959:
            bVar2 = FUN_10006612((int)param_1);
            uVar5 = CONCAT31(extraout_var_00,bVar2);
            iVar6 = *(int *)((int)param_1 + 0x40);
            uVar8 = (uint)bVar2;
            if (iVar6 != 0) {
              if (iVar6 != 1) {
                bVar9 = iVar6 == 4;
                goto LAB_10006975;
              }
              goto LAB_100069bb;
            }
          }
          else {
            if (iVar6 == 4) {
              bVar2 = FUN_10006612((int)param_1);
              uVar5 = CONCAT31(extraout_var_02,bVar2);
              iVar6 = *(int *)((int)param_1 + 0x40);
              if ((iVar6 != 0) && (iVar6 != 1)) goto LAB_100069e3;
              uVar8 = (uint)bVar2;
            }
            else {
              if (iVar6 != 5) {
                if (iVar6 != 6) goto LAB_10006ab2;
                goto LAB_10006959;
              }
              bVar2 = FUN_10006612((int)param_1);
              uVar5 = CONCAT31(extraout_var_01,bVar2);
              iVar6 = *(int *)((int)param_1 + 0x40);
              uVar8 = (uint)bVar2;
              if (iVar6 == 0) goto LAB_10006a08;
              bVar9 = iVar6 == 1;
LAB_10006975:
              if ((!bVar9) && (iVar6 != 3)) goto LAB_100069e3;
            }
LAB_100069bb:
            bVar2 = (byte)uVar8;
            if (iVar6 != 0) {
              if (iVar6 == 1) {
LAB_10006987:
                uVar5 = *(uint *)((int)param_1 + 0x38);
                pbVar10 = (byte *)0x0;
                goto LAB_10006aa9;
              }
              goto LAB_10006ab2;
            }
          }
LAB_10006a08:
          FUN_10050e80(*(undefined4 **)((int)param_1 + 0x34) + 0x400,
                       *(undefined4 **)((int)param_1 + 0x34),*(uint *)((int)param_1 + 0x38));
          uVar5 = *(uint *)((int)param_1 + 0x38);
          *(uint *)((int)param_1 + 0x3c) = uVar5;
        }
LAB_10006ab2:
        iVar6 = *(int *)((int)param_1 + 0x40);
        if (*(char *)((int)param_1 + 0x2c) == '\0') {
          cVar1 = **(char **)((int)param_1 + 0x24);
          uVar5 = CONCAT31((int3)((uint)*(char **)((int)param_1 + 0x24) >> 8),cVar1);
          if ((cVar1 == '\r') || (bVar4 = 0, cVar1 == '\n')) {
            bVar4 = 1;
          }
        }
        bVar2 = 0;
      } while ((char)uVar8 != '\0');
      if ((iVar6 == 0) && (*(int *)((int)param_1 + 0x3c) != 0)) {
        bVar4 = FUN_10006e3f(param_1,(byte *)0x1000,*(uint *)((int)param_1 + 0x3c));
        uVar5 = CONCAT31(extraout_var_05,bVar4);
        bVar2 = bVar2 & bVar4;
      }
    }
  }
  return CONCAT31((int3)(uVar5 >> 8),bVar2);
}

