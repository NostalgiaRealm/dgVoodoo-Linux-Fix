/*
 * FUN_1002ecdd at 1002ecdd
 * undefined __fastcall FUN_1002ecdd(ushort * param_1, short param_2, ushort param_3)
 * Address ranges: 1002ecdd-1002f0b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002ecdd(ushort *param_1,short param_2,ushort param_3)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  char extraout_DL;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar5;
  bool bVar6;
  uint local_28;
  uint local_24;
  uint local_14;
  uint local_10;
  undefined4 local_8;
  
  local_28._0_2_ = *param_1;
  local_10 = (uint)(ushort)local_28;
  cVar2 = FUN_1002e3fb();
  uVar5 = 0;
  if (cVar2 == '\0') {
    uVar4 = param_1[1];
    local_24 = (uint)uVar4;
    cVar2 = FUN_1002e3fb();
    uVar5 = extraout_EDX;
    if ((cVar2 != '\0') && (cVar2 = FUN_1002e3fb(), uVar5 = extraout_EDX_00, cVar2 != '\0'))
    goto LAB_1002ef2a;
    uVar1 = param_1[2];
    local_8 = (uint)uVar1;
    if (((uVar4 ^ uVar1) & 0xf0ff) == 0) {
      local_14._0_2_ = uVar1 & 0xf00;
      uVar4 = param_1[1] & 0xf00;
      if (uVar4 == 0x200) {
        bVar6 = (ushort)local_14 == (ushort)uVar5;
      }
      else {
        if (uVar4 != 0) goto LAB_1002eda5;
        bVar6 = (ushort)local_14 == 0x200;
      }
      if (bVar6) goto LAB_1002ef2a;
    }
LAB_1002eda5:
    local_28._0_2_ = (ushort)local_28 & 0xff0;
    uVar5 = 0;
    cVar2 = '\0';
    if ((ushort)local_28 != 0x100) goto LAB_1002ef54;
    if (((uVar1 & 0xff0) != 0) && ((uVar1 & 0xff0) != 0x200)) {
LAB_1002ee6e:
      uVar4 = param_1[1];
      local_14 = (uint)uVar4;
      local_24._0_2_ = uVar4 & 0xff0;
      if ((((uVar4 & 0xff0) == 0) || ((ushort)local_24 == 0x200)) &&
         ((local_8._2_2_ = param_1[3] & 0xff0, (param_1[3] & 0xff0) == 0 ||
          (bVar6 = local_8._2_2_ == 0x200, bVar6)))) {
        param_1[3] = uVar1;
        param_1[2] = 0;
        local_10 = 0;
        local_24 = 0;
        *param_1 = 0;
        local_28 = local_14;
        local_8 = local_24;
        goto LAB_1002f063;
      }
      goto LAB_1002efa2;
    }
    cVar3 = FUN_1002e3fb();
    cVar2 = extraout_DL;
    if (cVar3 == '\0') goto LAB_1002ee6e;
    param_1[3] = param_1[1];
    param_1[1] = 0;
    *param_1 = 0;
    local_10 = 0;
    local_28 = 0;
  }
  else {
LAB_1002ef2a:
    local_10 = uVar5;
    local_28._0_2_ = (ushort)local_10;
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    uVar5 = local_10;
    local_24 = local_10;
    local_8 = local_10;
LAB_1002ef54:
    cVar2 = (char)uVar5;
    local_14 = local_24 & 0xffff;
    local_10 = local_10 & 0xffff;
    if (((ushort)local_28 == 0) || ((ushort)local_28 == 0x200)) {
      local_24 = local_8 & 0xffff;
      local_28 = local_14;
      local_8 = local_24;
    }
    else {
LAB_1002efa2:
      uVar4 = (ushort)local_14 & 0xff0;
      if ((uVar4 == 0x100) && (((local_8 & 0xff0) == 0 || ((short)(local_8 & 0xff0) == 0x200)))) {
LAB_1002f01b:
        if (((param_1[3] & 0xff0) == 0) || ((param_1[3] & 0xff0) == 0x200)) {
          cVar2 = '\x01';
        }
        param_1[2] = 0;
        if (cVar2 == '\0') {
          param_1[1] = *param_1;
          *param_1 = 0x100;
          return;
        }
        param_1[3] = *param_1;
        param_1[1] = 0;
        *param_1 = 0;
        goto LAB_1002f08f;
      }
      local_28 = local_14;
      if (((ushort)local_8 & 0xff0) == 0x100) {
        if (((local_14 & 0xff0) == 0) || (uVar4 == 0x200)) goto LAB_1002f01b;
        local_28 = local_14;
      }
    }
  }
LAB_1002f063:
  if (((local_10 & 0xff0) != 0) && ((short)(local_10 & 0xff0) != 0x200)) {
    return;
  }
  if (((local_28 & 0xff0) != 0) && ((short)(local_28 & 0xff0) != 0x200)) {
    return;
  }
  if (((local_8 & 0xff0) != 0) && ((short)(local_8 & 0xff0) != 0x200)) {
    return;
  }
LAB_1002f08f:
  if (((char)param_1[4] == '\0') && (uVar4 = FUN_1002e6f0(param_1[3],param_2), uVar4 != 0xf0)) {
    param_1[5] = uVar4 | param_3;
  }
  return;
}

