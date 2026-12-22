/*
 * FUN_100130d9 at 100130d9
 * bool __fastcall FUN_100130d9(int * param_1, undefined2 param_2, undefined4 param_3, int * param_4, int * param_5)
 * Address ranges: 100130d9-1001336f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall
FUN_100130d9(int *param_1,undefined2 param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  bool bVar6;
  int *piVar7;
  byte bVar8;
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
  
  local_8 = param_1;
  FUN_100aedcc(param_4,0,0x4858);
  iVar1 = *param_1;
  if ((iVar1 == -0x1ff00) || (iVar1 == -0x1feff)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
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
  local_48 = 0;
  bVar6 = false;
  local_40 = 0;
  _local_28 = 0;
  *(char *)((int)param_4 + 0x4855) = (char)iVar1;
  *(undefined1 *)(param_4 + 0x1215) = 1;
  local_22 = local_24;
  local_1e = local_20;
  local_12 = local_14;
  local_e = local_10;
  local_a = local_c;
  local_1c = param_2;
  local_1a = param_2;
  piVar7 = param_4;
  local_44 = param_4;
  do {
    if ((bVar5 == false) || (bVar6)) {
      uVar3 = 0;
      if (local_48 == 0) {
        do {
          if (*(char *)((int)param_4 + uVar3 + 0x10) != '\0') {
            *(undefined1 *)((int)param_4 + uVar3) = (&DAT_100b3cb0)[uVar3];
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0x10);
      }
      else {
        for (; (bVar5 != false && (uVar3 < 0x10)); uVar3 = uVar3 + 1) {
          if ((*(char *)((int)param_4 + uVar3 + 0x10) == '\0') ||
             ((local_48 & 1 << ((byte)uVar3 & 0x1f)) != 0)) {
            bVar8 = 1;
          }
          else {
            bVar8 = 0;
          }
          bVar5 = (bool)(bVar5 & bVar8);
        }
      }
      bVar6 = false;
      if ((*(byte *)((int)param_4 + 0x441) & 3) == 3) {
        bVar6 = bVar5;
      }
      if (bVar6 != false) {
        *param_5 = (int)local_3c - (int)local_8 >> 2;
      }
      return bVar6;
    }
    local_38 = *local_3c;
    local_34 = local_38 & 0xffff0000;
    piVar7[0x1214] = piVar7[0x1214] + 1;
    uVar3 = local_38 & 0xffff;
    local_30 = 0;
    local_2c = 1;
    uStack_25 = (undefined1)((uint)_local_28 >> 0x18);
    uVar2 = uStack_25;
    _local_28 = CONCAT13(uStack_25,0x10f0f);
    bVar6 = false;
    if (0x4e < uVar3) {
      if (uVar3 == 0x4f) goto switchD_10013200_caseD_6;
      if (uVar3 == 0xfffe) {
        local_3c = local_3c + (local_38 >> 0x10);
        goto switchD_10013200_caseD_0;
      }
      if (uVar3 != 0xffff) goto switchD_10013200_caseD_3;
      bVar8 = local_34 == 0;
      local_3c = local_3c + 1;
      bVar6 = true;
      bVar5 = (bool)bVar8;
      goto LAB_100132f6;
    }
    if (uVar3 == 0x4e) {
switchD_10013200_caseD_6:
      _local_28 = CONCAT13(uVar2,0x80f);
      goto switchD_10013200_caseD_1;
    }
    switch(uVar3) {
    case 0:
switchD_10013200_caseD_0:
      local_3c = local_3c + 1;
      bVar8 = 1;
      goto LAB_100132f6;
    case 1:
      goto switchD_10013200_caseD_1;
    case 2:
    case 5:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      goto switchD_10013200_caseD_2;
    default:
switchD_10013200_caseD_3:
      bVar5 = false;
      break;
    case 4:
      local_30 = 3;
      break;
    case 6:
    case 7:
    case 0xe:
    case 0xf:
      goto switchD_10013200_caseD_6;
    case 8:
      _local_28 = CONCAT13(uVar2,0x70f);
      goto switchD_10013200_caseD_2;
    case 9:
      _local_28 = CONCAT13(uVar2,0xf0f);
      goto switchD_10013200_caseD_2;
    case 0x10:
      _local_28 = CONCAT13(uVar2,0xb0f);
      goto switchD_10013200_caseD_1;
    case 0x11:
      _local_28 = CONCAT13(uVar2,0xe0f);
switchD_10013200_caseD_2:
      local_30 = 2;
      break;
    case 0x13:
      _local_28 = CONCAT22(stack0xffffffda,0x303);
switchD_10013200_caseD_1:
      local_30 = 1;
      break;
    case 0x14:
      local_28 = 0xf0f;
      goto LAB_1001324f;
    case 0x15:
      _local_28 = CONCAT31(stack0xffffffd9,7);
      goto LAB_10013266;
    case 0x16:
      local_28 = 0x70f;
LAB_1001324f:
      _local_28 = CONCAT13(uVar2,local_28);
      local_30 = 2;
      local_2c = 4;
      break;
    case 0x17:
      _local_28 = CONCAT22(stack0xffffffda,0x707);
LAB_10013266:
      local_28 = (uint3)(ushort)local_28;
      local_30 = 2;
      local_2c = 3;
      break;
    case 0x18:
      _local_28 = CONCAT13(uVar2,0x703);
      local_30 = 2;
      local_2c = 2;
    }
    uVar4 = FUN_10012d26(local_50);
    bVar8 = (byte)uVar4;
    piVar7 = local_44;
LAB_100132f6:
    bVar5 = (bool)(bVar8 & bVar5);
  } while( true );
}

