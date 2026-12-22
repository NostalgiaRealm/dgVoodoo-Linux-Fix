/*
 * FUN_18007e3c4 at 18007e3c4
 * undefined __fastcall FUN_18007e3c4(longlong * param_1, longlong * param_2, longlong param_3)
 * Address ranges: 18007e3c4-18007f7c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18007e3c4(longlong *param_1,longlong *param_2,longlong param_3)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  char cVar13;
  byte bVar14;
  int iVar15;
  char cVar16;
  byte bVar17;
  uint local_res18;
  int local_res20;
  uint uVar18;
  undefined4 in_stack_ffffffffffffff4c;
  undefined8 in_stack_ffffffffffffff58;
  undefined8 uVar19;
  undefined8 in_stack_ffffffffffffff60;
  undefined4 uVar21;
  undefined8 uVar20;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar23;
  undefined8 uVar22;
  undefined8 in_stack_ffffffffffffff70;
  undefined4 uVar25;
  undefined8 uVar24;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar27;
  undefined8 uVar26;
  uint local_68;
  uint local_58;
  uint local_54;
  
  uVar21 = (undefined4)((ulonglong)in_stack_ffffffffffffff60 >> 0x20);
  uVar25 = (undefined4)((ulonglong)in_stack_ffffffffffffff70 >> 0x20);
  uVar27 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  uVar23 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
  uVar8 = *(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44);
  uVar4 = (**(code **)*param_1)();
  puVar12 = (uint *)(param_3 + 0x20);
  puVar1 = (uint *)(param_3 + 0x1ac);
  local_54 = uVar4;
  if ((uVar8 >> 0x15 & 1) != 0) {
    local_54 = FUN_1800eaac0((longlong)puVar12,4,'\x01');
    if ((*puVar1 & 0x10000) == 0) {
      uVar21 = 0;
      FUN_1800ebe00(puVar12,param_2,0x32,(ulonglong)local_54);
    }
    else {
      (**(code **)*param_1)(param_1,param_2,param_3,0xf,0xf);
      uVar25 = 0;
      FUN_1800ebe00(puVar12,param_2,0,(ulonglong)local_54);
      uVar21 = 0;
      FUN_1800ebe00(puVar12,param_2,0x32,(ulonglong)local_54);
      (**(code **)(*param_1 + 8))(param_1);
    }
    if (uVar4 != local_54) {
      (**(code **)(*param_1 + 8))(param_1);
    }
  }
  uVar3 = local_54;
  uVar6 = *puVar1;
  if ((uVar6 >> 0xf & 1) == 0) {
    local_res18 = 0;
  }
  else {
    uVar10 = uVar6 & 0x800;
    cVar16 = (-(uVar10 != 0) & 2U) + 1;
    iVar15 = (uVar10 != 0) + 1;
    if ((uVar6 >> 0xc & 1) != 0) {
      cVar16 = '\a';
      iVar15 = (uVar10 != 0) + 2;
    }
    local_res18 = FUN_1800eaac0((longlong)puVar12,(iVar15 + 1) - (uint)((uVar6 & 0x2000) == 0),
                                '\x01');
    cVar13 = '\x0f';
    if ((uVar6 & 0x2000) == 0) {
      cVar13 = cVar16;
    }
    uVar5 = (**(code **)*param_1)(param_1,param_2,param_3,2,cVar13);
    uVar25 = 0;
    FUN_1800ebe00(puVar12,param_2,0x24,(ulonglong)local_res18);
    FUN_1800ebe00(puVar12,param_2,0x25,(ulonglong)local_res18);
    uVar27 = 0;
    FUN_1800ebe00(puVar12,param_2,0x29,(ulonglong)local_res18);
    (**(code **)(*param_1 + 8))(param_1,param_3,uVar5);
  }
  uVar6 = FUN_1800eaac0((longlong)puVar12,4,'\x01');
  if ((*puVar1 & 0xf800) == 0) {
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)uVar6);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)uVar6);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)uVar6);
    uVar26 = 0;
    uVar24 = CONCAT44(uVar25,0x120);
    uVar22 = CONCAT44(uVar23,0xe4);
    uVar20 = CONCAT44(uVar21,*(undefined4 *)(param_3 + 0xd0));
    uVar19 = CONCAT44(uVar7,0xe4);
    uVar18 = 8;
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)uVar6);
    uVar10 = local_54;
  }
  else {
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)uVar6);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)uVar6);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)uVar6);
    uVar26 = CONCAT44(uVar27,-(uint)(local_res18 != 0) & 0x10000000 | local_res18);
    uVar24 = CONCAT44(uVar25,0x30);
    uVar22 = CONCAT44(uVar23,0xe4);
    uVar20 = CONCAT44(uVar21,-(uint)(local_res18 != 0) & 0x40000000 | *(uint *)(param_3 + 0xe0));
    uVar19 = CONCAT44(uVar7,0xe4);
    uVar18 = 8;
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)uVar6);
    uVar10 = local_54;
  }
  bVar17 = (*puVar1 & 0x800) != 0;
  local_68 = 0;
  local_54 = 0;
  if ((*puVar1 & 0x1000) != 0) {
    bVar17 = ((*puVar1 & 0x800) != 0) + 2;
  }
  bVar14 = bVar17 | 4;
  if ((*puVar1 & 0x2000) == 0) {
    bVar14 = bVar17;
  }
  if (bVar14 == 0) {
    uVar7 = 0;
  }
  else {
    uVar18 = CONCAT31((int3)(uVar18 >> 8),bVar14);
    uVar7 = (**(code **)*param_1)
                      (param_1,param_2,param_3,1,uVar18,uVar10,uVar19,uVar20,uVar22,uVar24,uVar26);
  }
  if ((*puVar1 & 0x800) != 0) {
    local_68 = FUN_1800eaac0((longlong)puVar12,1,'\x01');
    local_54 = FUN_1800eaac0((longlong)puVar12,4,'\x01');
    FUN_1800ebe00(puVar12,param_2,0x38,(ulonglong)uVar6);
    FUN_1800ebe00(puVar12,param_2,0,(ulonglong)local_68);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)local_54);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)local_54);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)local_54);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)local_54);
    if ((*puVar1 & 0x1000) == 0) {
      uVar18 = 0xf;
      FUN_1800ebe00(puVar12,param_2,0x32,(ulonglong)uVar6);
    }
    else {
      uVar18 = 0xf;
      FUN_1800ebe00(puVar12,param_2,0x32,(ulonglong)uVar6);
    }
  }
  if ((*puVar1 & 0x1000) != 0) {
    FUN_1800ebe00(puVar12,param_2,0,(ulonglong)local_68);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)local_54);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)local_54);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)local_54);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)local_54);
    uVar18 = 0xf;
    FUN_1800ebe00(puVar12,param_2,0x32,(ulonglong)uVar6);
  }
  if ((*puVar1 & 0x2000) != 0) {
    FUN_1800ebe00(puVar12,param_2,0,(ulonglong)local_68);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)local_54);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)local_54);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)local_54);
    FUN_1800ebe00(puVar12,param_2,0x11,(ulonglong)local_54);
    uVar18 = 0xf;
    FUN_1800ebe00(puVar12,param_2,0x32,(ulonglong)uVar6);
  }
  if (uVar4 == uVar3) {
    (**(code **)(*param_1 + 8))(param_1,param_3);
  }
  else {
    FUN_1800eab60((longlong)puVar12,uVar3);
  }
  *(uint *)(param_3 + 0x15c) = uVar6;
  FUN_1800eab60((longlong)puVar12,local_54);
  if ((*(char *)(param_3 + 0x1c2) != '\0') || (*(char *)(param_3 + 0x1c4) != '\0')) {
    if ((*(byte *)puVar1 & 4) == 0) {
      local_58 = 0;
    }
    else {
      local_58 = *(uint *)(param_3 + 0x1a0);
      if (local_58 == 0) {
        local_58 = (**(code **)*param_1)(param_1,param_2,param_3,3,0xf);
        *(uint *)(param_3 + 0x1a0) = local_58;
      }
    }
    uVar9 = FUN_18007ddc0(param_1,param_2,param_3,local_58,(uVar8 >> 0x15 & 1) != 0);
    uVar8 = (uint)uVar9;
    if (uVar8 != local_58) {
      pbVar2 = (byte *)(param_3 + 0x1c0);
      *pbVar2 = *pbVar2 & 0xf7;
      if ((*pbVar2 == 0) && (*(int *)(param_3 + 0x1a0) != 0)) {
        (**(code **)(*param_1 + 8))(param_1);
        *(undefined4 *)(param_3 + 0x1a0) = 0;
      }
    }
    cVar16 = *(char *)(param_3 + 0x1c4);
    puVar11 = puVar12;
    uVar4 = FUN_1800eaac0((longlong)puVar12,(cVar16 != '\0') + 3,'\x01');
    local_res20 = 0x4000;
    uVar18 = uVar8;
    if ((*puVar1 & 0xf800) == 0) {
      FUN_18007dfb4(puVar11,param_2,param_3,(ulonglong)uVar4,uVar8);
    }
    else {
      FUN_18007dfb4((ulonglong)*(uint *)(param_3 + 0xe0),param_2,param_3,(ulonglong)uVar4,uVar8);
    }
    if ((*puVar1 & 0x800) != 0) {
      local_54 = FUN_1800eaac0((longlong)puVar12,3,'\x01');
      local_res20 = (-(uint)(local_res18 != 0) & 0xffffffc0) + 0x4040;
      puVar11 = puVar12;
      FUN_1800ebe00(puVar12,param_2,0x38,(ulonglong)uVar4);
      FUN_18007dfb4(puVar11,param_2,param_3,(ulonglong)local_54,uVar8);
      uVar18 = 7;
      FUN_1800ebe00(puVar12,param_2,0x32,(ulonglong)uVar4);
    }
    if ((*puVar1 & 0x1000) != 0) {
      uVar6 = ~-(uint)(local_res18 != 0) & 0x40;
      local_res20 = local_res20 + uVar6;
      FUN_18007dfb4((ulonglong)uVar6,param_2,param_3,(ulonglong)local_54,uVar8);
      uVar18 = 7;
      FUN_1800ebe00(puVar12,param_2,0x32,(ulonglong)uVar4);
    }
    if ((*puVar1 & 0x2000) != 0) {
      FUN_18007dfb4((ulonglong)((~-(uint)(local_res18 != 0) & 0x40) + local_res20),param_2,param_3,
                    (ulonglong)local_54,uVar8);
      uVar18 = 7;
      FUN_1800ebe00(puVar12,param_2,0x32,(ulonglong)uVar4);
    }
    if (uVar8 == local_58) {
      pbVar2 = (byte *)(param_3 + 0x1c0);
      *pbVar2 = *pbVar2 & 0xf7;
      if ((*pbVar2 == 0) && (*(int *)(param_3 + 0x1a0) != 0)) {
        (**(code **)(*param_1 + 8))(param_1,param_3);
        *(undefined4 *)(param_3 + 0x1a0) = 0;
      }
    }
    else {
      FUN_1800eab60((longlong)puVar12,uVar8);
    }
    *(uint *)(param_3 + 0x160) = uVar4;
    if (cVar16 != '\0') {
      uVar18 = 8;
      FUN_1800ebe00(puVar12,param_2,0x36,(ulonglong)uVar4);
    }
    FUN_1800eab60((longlong)puVar12,local_54);
  }
  (**(code **)(*param_1 + 8))(param_1,param_3,uVar7);
  FUN_1800eab60((longlong)puVar12,local_res18);
  FUN_1800eab60((longlong)puVar12,local_68);
  if (((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x800000) != 0) &&
     (*(uint *)(param_3 + 0x160) != 0)) {
    FUN_18007e1c4(puVar12,param_2,param_3,*(uint *)(param_3 + 0x160),
                  CONCAT44(in_stack_ffffffffffffff4c,uVar18),0,0);
  }
  return;
}

