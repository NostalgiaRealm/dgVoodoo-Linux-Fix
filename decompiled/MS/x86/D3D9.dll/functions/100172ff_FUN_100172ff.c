/*
 * FUN_100172ff at 100172ff
 * bool __fastcall FUN_100172ff(int * param_1, undefined2 param_2, undefined4 param_3, int * param_4, int * param_5)
 * Address ranges: 100172ff-1001758d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall
FUN_100172ff(int *param_1,undefined2 param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  bool bVar6;
  bool bVar7;
  char local_50 [4];
  undefined2 *local_4c;
  uint local_48;
  int *local_44;
  undefined4 local_40;
  uint *local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint3 local_28;
  undefined1 uStack_25;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  int *local_8;
  undefined4 uVar5;
  
  local_8 = param_1;
  FUN_100d150c(param_4,0,0x4aa4);
  iVar1 = *param_1;
  if ((iVar1 == -0x1ff00) || (iVar1 == -0x1feff)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  local_24 = 0xc;
  local_20 = 0x10;
  local_18 = 0;
  local_16 = 1;
  local_50[0] = iVar1 == -0x1ff00;
  local_14 = 3;
  local_10 = 2;
  local_c = 8;
  local_4c = &local_24;
  local_3c = (uint *)(param_1 + 1);
  bVar7 = false;
  local_48 = 0;
  local_40 = 0;
  _local_28 = 0;
  *(char *)((int)param_4 + 0x4aa1) = (char)iVar1;
  *(undefined1 *)(param_4 + 0x12a8) = 1;
  local_22 = local_24;
  local_1e = local_20;
  local_12 = local_14;
  local_e = local_10;
  local_a = local_c;
  local_1c = param_2;
  local_1a = param_2;
  local_44 = param_4;
  do {
    if ((bVar6 == false) || (bVar7)) {
      uVar4 = 0;
      if (local_48 == 0) {
        do {
          if (*(char *)((int)param_4 + uVar4 + 0x10) != '\0') {
            *(undefined1 *)((int)param_4 + uVar4) = (&DAT_100d740c)[uVar4];
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0x10);
      }
      else {
        for (; (bVar6 != false && (uVar4 < 0x10)); uVar4 = uVar4 + 1) {
          if ((*(char *)((int)param_4 + uVar4 + 0x10) == '\0') ||
             ((local_48 & 1 << ((byte)uVar4 & 0x1f)) != 0)) {
            bVar3 = 1;
          }
          else {
            bVar3 = 0;
          }
          bVar6 = (bool)(bVar6 & bVar3);
        }
      }
      bVar7 = false;
      if ((*(byte *)((int)param_4 + 0x441) & 3) == 3) {
        bVar7 = bVar6;
      }
      if (bVar7 != false) {
        *param_5 = (int)local_3c - (int)local_8 >> 2;
      }
      return bVar7;
    }
    local_30 = 0;
    local_2c = 1;
    local_38 = *local_3c;
    local_34 = local_38 & 0xffff0000;
    local_44[0x12a7] = local_44[0x12a7] + 1;
    uVar4 = local_38 & 0xffff;
    uStack_25 = (undefined1)((uint)_local_28 >> 0x18);
    uVar2 = uStack_25;
    _local_28 = CONCAT13(uStack_25,0x10f0f);
    bVar7 = false;
    if (0x1f < uVar4) {
      if ((uVar4 == 0x4e) || (uVar4 == 0x4f)) {
switchD_10017426_caseD_6:
        _local_28 = CONCAT13(uVar2,0x80f);
        goto switchD_10017426_caseD_1;
      }
      if ((uVar4 == 0x51) || (uVar4 == 0xfffe)) goto switchD_10017426_caseD_0;
      if (uVar4 != 0xffff) goto switchD_10017426_caseD_3;
      bVar6 = local_34 == 0;
      bVar7 = true;
LAB_100174ed:
      uVar5 = FUN_1001716d(local_50);
      bVar3 = (byte)uVar5;
      goto LAB_1001750e;
    }
    if (uVar4 == 0x1f) {
switchD_10017426_caseD_0:
      goto LAB_100174ed;
    }
    switch(uVar4) {
    case 0:
      goto switchD_10017426_caseD_0;
    case 1:
      goto switchD_10017426_caseD_1;
    case 2:
    case 5:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      goto switchD_10017426_caseD_2;
    default:
switchD_10017426_caseD_3:
      bVar6 = false;
      break;
    case 4:
      local_30 = 3;
      break;
    case 6:
    case 7:
    case 0xe:
    case 0xf:
      goto switchD_10017426_caseD_6;
    case 8:
      _local_28 = CONCAT13(uVar2,0x70f);
      goto switchD_10017426_caseD_2;
    case 9:
      _local_28 = CONCAT13(uVar2,0xf0f);
      goto switchD_10017426_caseD_2;
    case 0x10:
      _local_28 = CONCAT13(uVar2,0xb0f);
      goto switchD_10017426_caseD_1;
    case 0x11:
      _local_28 = CONCAT13(uVar2,0xe0f);
switchD_10017426_caseD_2:
      local_30 = 2;
      break;
    case 0x13:
      _local_28 = CONCAT22(stack0xffffffda,0x303);
switchD_10017426_caseD_1:
      local_30 = 1;
      break;
    case 0x14:
      local_28 = 0xf0f;
      goto LAB_10017475;
    case 0x15:
      _local_28 = CONCAT31(stack0xffffffd9,7);
      goto LAB_10017489;
    case 0x16:
      local_28 = 0x70f;
LAB_10017475:
      _local_28 = CONCAT13(uVar2,local_28);
      local_30 = 2;
      local_2c = 4;
      break;
    case 0x17:
      _local_28 = CONCAT22(stack0xffffffda,0x707);
LAB_10017489:
      local_28 = (uint3)(ushort)local_28;
      local_30 = 2;
      local_2c = 3;
      break;
    case 0x18:
      _local_28 = CONCAT13(uVar2,0x703);
      local_30 = 2;
      local_2c = 2;
    }
    uVar5 = FUN_10016de2(local_50);
    bVar3 = (byte)uVar5;
LAB_1001750e:
    bVar6 = (bool)(bVar3 & bVar6);
  } while( true );
}

