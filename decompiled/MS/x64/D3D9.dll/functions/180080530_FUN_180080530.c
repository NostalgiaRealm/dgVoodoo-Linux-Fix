/*
 * FUN_180080530 at 180080530
 * undefined __fastcall FUN_180080530(undefined8 * param_1, longlong * param_2, longlong param_3, int param_4, char param_5)
 * Address ranges: 180080530-180081223
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180080530(undefined8 *param_1,longlong *param_2,longlong param_3,int param_4,char param_5)

{
  longlong lVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  sbyte sVar9;
  ulonglong uVar10;
  uint *puVar11;
  uint uVar12;
  undefined1 uVar13;
  uint uVar14;
  undefined4 in_stack_ffffffffffffff08;
  undefined4 in_stack_ffffffffffffff0c;
  byte local_78;
  undefined *local_68;
  
  uVar7 = *(uint *)(param_3 + 0x194);
  lVar1 = *(longlong *)(param_3 + 0x1b0);
  uVar10 = (ulonglong)(uint)(param_4 * 3);
  uVar14 = 4;
  bVar8 = (byte)(param_4 * 3);
  uVar5 = (*(uint *)(lVar1 + 0x1c) & *(uint *)(lVar1 + 8)) >> (bVar8 & 0x1f);
  uVar12 = uVar5 & 7;
  if ((uVar12 != 0) != (bool)*(char *)(param_3 + 0x199)) {
    uVar14 = (uint)*(byte *)(param_3 + 0x198);
  }
  uVar6 = (*(uint *)(lVar1 + 0x20) & *(uint *)(lVar1 + 0xc)) >> (bVar8 & 0x1f) & 7;
  if (uVar6 == 1) {
    if (uVar7 != 0) goto LAB_180080960;
    uVar7 = *(uint *)(param_3 + 0x168);
    if (uVar7 == 0) {
      uVar7 = FUN_1800803dc(uVar10,param_2,param_3,0);
      *(uint *)(param_3 + 0x168) = uVar7;
    }
  }
  else if (uVar6 == 2) {
    if (uVar7 != 0) goto LAB_180080960;
    uVar7 = *(uint *)(param_3 + 0x164);
  }
  else if (uVar6 == 3) {
    if (uVar7 != 0) goto LAB_180080960;
    if (*(int *)(param_3 + 0x16c) == 0) {
      if (*(int *)(param_3 + 0x168) == 0) {
        uVar7 = FUN_1800803dc(uVar10,param_2,param_3,0);
        *(uint *)(param_3 + 0x168) = uVar7;
      }
      puVar2 = (uint *)(param_3 + 0x20);
      uVar7 = FUN_1800eaac0((longlong)puVar2,3,'\x01');
      *(uint *)(param_3 + 0x16c) = uVar7;
      uVar7 = FUN_1800eaac0((longlong)puVar2,1,'\x01');
      if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x20000000) == 0) {
        FUN_1800ebe00(puVar2,param_2,0,(ulonglong)uVar7);
        FUN_1800ebe00(puVar2,param_2,0x32,(ulonglong)*(uint *)(param_3 + 0x16c));
      }
      else {
        puVar11 = puVar2;
        uVar14 = FUN_1800eaac0((longlong)puVar2,3,'\x01');
        FUN_18007e1c4(puVar11,param_2,param_3,*(uint *)(param_3 + 0x164) | 0x80000000,
                      CONCAT44(in_stack_ffffffffffffff0c,in_stack_ffffffffffffff08),uVar14,0);
        FUN_1800ebe00(puVar2,param_2,0x10,(ulonglong)uVar7);
        FUN_1800ebe00(puVar2,param_2,0,(ulonglong)uVar7);
        FUN_1800ebe00(puVar2,param_2,0x32,(ulonglong)*(uint *)(param_3 + 0x16c));
        FUN_1800eab60((longlong)puVar2,uVar14);
      }
      FUN_1800eab60((longlong)puVar2,uVar7);
    }
    uVar7 = *(uint *)(param_3 + 0x16c);
  }
  else {
    if ((uVar6 != 4) || (uVar7 != 0)) goto LAB_180080960;
    if (*(int *)(param_3 + 0x170) == 0) {
      if (*(int *)(param_3 + 0x168) == 0) {
        uVar7 = FUN_1800803dc(uVar10,param_2,param_3,0);
        *(uint *)(param_3 + 0x168) = uVar7;
      }
      uVar7 = FUN_1800eaac0(param_3 + 0x20,3,'\x01');
      *(uint *)(param_3 + 0x170) = uVar7;
      FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0x32,(ulonglong)uVar7);
    }
    uVar7 = *(uint *)(param_3 + 0x170);
  }
  uVar14 = 3;
LAB_180080960:
  puVar2 = *(uint **)(param_3 + 0x1b0);
  if (((puVar2[0x11] & 0x40000000) == 0) &&
     (((puVar2[7] & puVar2[2]) >> ((char)param_4 + 0x18U & 0x1f) & 1) != 0)) {
    bVar4 = true;
    local_68 = &DAT_180100e68;
    local_78 = 7;
  }
  else {
    bVar4 = false;
    local_68 = &DAT_180100e64;
    local_78 = 0xf;
  }
  if (uVar7 == 0) {
    uVar6 = (puVar2[5] & puVar2[4] & *puVar2) >> (bVar8 & 0x1f) & 7;
    sVar9 = (sbyte)uVar6;
    if ((*(uint *)(param_3 + 0x1ac) & 8 << sVar9) != 0) {
      uVar14 = (puVar2[6] & puVar2[1]) >> sVar9 * '\x03' & 7;
      uVar7 = (**(code **)*param_1)
                        (param_1,param_2,param_3,uVar6 + 7,0xf >> (4U - (char)uVar14 & 0x1f) & 0xff)
      ;
      *(uint *)(param_3 + 0x19c) = uVar7;
    }
  }
  uVar13 = (undefined1)uVar14;
  if (uVar12 == 0) {
    local_78 = 0xf;
    if (uVar7 != 0) {
      if (param_5 != '\0') {
        if (uVar14 != 4) {
          uVar7 = *(uint *)(param_3 + 0x194);
          if (((uVar7 & 0x3f00) == 0) && (uVar7 != *(uint *)(param_3 + 0x19c))) {
            FUN_1800eab60(param_3 + 0x20,uVar7);
            *(undefined4 *)(param_3 + 0x194) = 0;
          }
          puVar2 = (uint *)(param_3 + 0x20);
          uVar7 = FUN_1800eaac0((longlong)puVar2,4,'\x01');
          if (*puVar2 == 0x10040) {
            FUN_1800ebe00(puVar2,param_2,0x36,(ulonglong)uVar7);
            FUN_1800ebe00(puVar2,param_2,0x36,(ulonglong)uVar7);
          }
          else {
            FUN_1800ebe00(puVar2,param_2,0x37,(ulonglong)uVar7);
          }
          uVar14 = 4;
        }
        if (*(int *)(param_3 + 0x194) == 0) {
          *(uint *)(param_3 + 0x194) = uVar7;
          *(undefined1 *)(param_3 + 0x198) = uVar13;
          *(undefined1 *)(param_3 + 0x199) = 0;
        }
      }
      FUN_18007dc38(param_1,param_3,param_2,0x36,param_4 + 5,local_68[uVar14 - 1],uVar7);
      local_78 = local_68[uVar14 - 1] ^ 0xf;
    }
  }
  else {
    local_78 = (&DAT_180100e6c)[uVar12 - 1] & local_78;
    if (uVar7 == 0) {
      uVar7 = param_4 + 5;
      FUN_18007dc38(param_1,param_3,param_2,0x36,uVar7,1,*(uint *)(param_3 + 0xd0));
      if ((uVar5 & 6) != 0) {
        FUN_18007dc38(param_1,param_3,param_2,0x36,uVar7,2,*(uint *)(param_3 + 0xd0));
      }
      if (2 < uVar12) {
        FUN_18007dc38(param_1,param_3,param_2,0x36,uVar7,2,*(uint *)(param_3 + 0xd0));
      }
      if (((uVar5 & 4) != 0) || (bVar4)) {
        FUN_18007dc38(param_1,param_3,param_2,0x36,uVar7,4,*(uint *)(param_3 + 0xd0));
      }
    }
    else {
      if (((((uVar14 < 2) || (uVar14 < 3)) || (uVar14 < 4)) &&
          (((uVar14 != 1 && (uVar14 != 2)) && (uVar14 == 3)))) || (uVar14 != 4)) {
        uVar7 = *(uint *)(param_3 + 0x194);
        if (((uVar7 & 0x3f00) == 0) && (uVar7 != *(uint *)(param_3 + 0x19c))) {
          FUN_1800eab60(param_3 + 0x20,uVar7);
          *(undefined4 *)(param_3 + 0x194) = 0;
        }
        uVar7 = FUN_1800eaac0(param_3 + 0x20,4,'\x01');
        FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0x32,(ulonglong)uVar7);
      }
      if (*(int *)(param_3 + 0x194) == 0) {
        *(uint *)(param_3 + 0x194) = uVar7;
        *(undefined1 *)(param_3 + 0x198) = uVar13;
        *(undefined1 *)(param_3 + 0x199) = 1;
      }
      FUN_18007dc38(param_1,param_3,param_2,0x11,param_4 + 5,1,uVar7);
      if ((uVar5 & 6) != 0) {
        FUN_18007dc38(param_1,param_3,param_2,0x11,param_4 + 5,2,uVar7);
      }
      if (2 < uVar12) {
        FUN_18007dc38(param_1,param_3,param_2,0x11,param_4 + 5,4,uVar7);
      }
      if (((uVar5 & 4) != 0) || (bVar4)) {
        FUN_18007dc38(param_1,param_3,param_2,0x11,param_4 + 5,8,uVar7);
      }
    }
  }
  if (local_78 != 0) {
    if ((((local_78 == 1) || (local_78 == 2)) || (local_78 == 4)) || (local_78 == 8)) {
      iVar3 = 0;
      if (local_78 != 0) {
        for (; (local_78 >> iVar3 & 1) == 0; iVar3 = iVar3 + 1) {
        }
      }
      FUN_18007dc38(param_1,param_3,param_2,0x36,param_4 + 5U,local_78,*(uint *)(param_3 + 0xb8));
    }
    else {
      FUN_18007dc38(param_1,param_3,param_2,0x36,param_4 + 5U,local_78,*(uint *)(param_3 + 0xbc));
    }
  }
  return;
}

