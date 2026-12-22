/*
 * FUN_100213e0 at 100213e0
 * undefined FUN_100213e0(void)
 * Address ranges: 100213e0-100216ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100213e0(int *param_1,undefined2 param_2,undefined8 param_3,int param_4,int *param_5)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 local_90;
  undefined2 local_88;
  undefined2 local_86;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined1 local_70 [4];
  undefined8 *local_6c;
  uint local_68;
  int local_64;
  undefined4 uStack_60;
  uint *local_5c;
  ulonglong local_58;
  undefined8 uStack_50;
  uint3 local_48;
  byte bStack_45;
  
  FUN_1011ec60(param_4,0,0x4858);
  iVar4 = *param_1;
  uStack_7c = 0x8000800020002;
  local_84 = 0x3000300010000;
  uStack_60 = 0;
  _local_48 = 0;
  bVar2 = iVar4 + 0x1ff00U < 2;
  local_90 = 0x100010000c000c;
  local_70[0] = iVar4 == -0x1ff00;
  *(char *)(param_4 + 0x4855) = (char)iVar4;
  local_6c = &local_90;
  *(undefined1 *)(param_4 + 0x4854) = 1;
  local_68 = 0;
  local_5c = (uint *)(param_1 + 1);
  uVar6 = 0;
  if (bVar2) {
    bVar1 = false;
    iVar4 = param_4;
    local_88 = param_2;
    local_86 = param_2;
    local_64 = param_4;
    do {
      uVar6 = local_68;
      if (bVar1) break;
      bVar3 = bStack_45;
      _local_48 = CONCAT13(bStack_45,0x10000);
      uStack_50 = 0x100000000;
      uVar5 = *local_5c;
      _local_48 = CONCAT22(stack0xffffffba,0xf0f);
      local_58 = CONCAT44(uVar5,uVar5) & 0xffff0000ffffffff;
      uVar6 = uVar5 & 0xffff;
      *(int *)(iVar4 + 0x4850) = *(int *)(iVar4 + 0x4850) + 1;
      switch(uVar6) {
      case 0:
switchD_10021510_caseD_0:
        bVar3 = true;
        goto LAB_100215f4;
      case 1:
        goto switchD_10021510_caseD_1;
      case 2:
      case 5:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
        goto switchD_10021510_caseD_2;
      case 3:
      case 0x12:
switchD_10021510_caseD_3:
        bVar2 = false;
        break;
      case 4:
        uStack_50 = 0x100000003;
        break;
      case 6:
      case 7:
      case 0xe:
      case 0xf:
switchD_10021510_caseD_6:
        _local_48 = CONCAT13(bVar3,0x80f);
        goto switchD_10021510_caseD_1;
      case 8:
        _local_48 = CONCAT13(bVar3,0x70f);
        goto switchD_10021510_caseD_2;
      case 9:
        _local_48 = CONCAT13(bVar3,0xf0f);
        goto switchD_10021510_caseD_2;
      case 0x10:
        _local_48 = CONCAT13(bVar3,0xb0f);
        goto switchD_10021510_caseD_1;
      case 0x11:
        _local_48 = CONCAT13(bVar3,0xe0f);
switchD_10021510_caseD_2:
        uStack_50 = 0x100000002;
        break;
      case 0x13:
        _local_48 = CONCAT22(stack0xffffffba,0x303);
switchD_10021510_caseD_1:
        uStack_50 = 0x100000001;
        break;
      case 0x14:
        local_48 = 0xf0f;
        goto LAB_10021560;
      case 0x15:
        _local_48 = CONCAT31(stack0xffffffb9,7);
        goto LAB_1002156c;
      case 0x16:
        local_48 = 0x70f;
LAB_10021560:
        _local_48 = CONCAT13(bVar3,local_48);
        uStack_50 = 0x400000002;
        break;
      case 0x17:
        _local_48 = CONCAT22(stack0xffffffba,0x707);
LAB_1002156c:
        local_48 = (uint3)(ushort)local_48;
        uStack_50 = 0x300000002;
        break;
      case 0x18:
        _local_48 = (uint)bVar3 << 0x18;
        _local_48 = CONCAT22(stack0xffffffba,0x703);
        uStack_50 = 0x200000002;
        break;
      default:
        if ((uVar6 == 0x4e) || (uVar6 == 0x4f)) goto switchD_10021510_caseD_6;
        if (uVar6 == 0xfffe) {
          local_5c = local_5c + (uVar5 >> 0x10);
          goto switchD_10021510_caseD_0;
        }
        if (uVar6 != 0xffff) goto switchD_10021510_caseD_3;
        bVar2 = (uVar5 & 0xffff0000) == 0;
        bVar1 = true;
        bVar3 = bVar2;
LAB_100215f4:
        local_5c = local_5c + 1;
        goto LAB_10021620;
      }
      bVar3 = FUN_10020f98(local_70);
      iVar4 = local_64;
LAB_10021620:
      bVar2 = (bool)(bVar3 & bVar2);
      uVar6 = local_68;
    } while (bVar2 != false);
  }
  uVar5 = 0;
  if (uVar6 == 0) {
    do {
      if (((undefined1 *)(uVar5 + param_4))[0x10] != '\0') {
        *(undefined1 *)(uVar5 + param_4) = (&DAT_1014ba68)[uVar5];
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x10);
  }
  else {
    for (; (bVar2 != false && (uVar5 < 0x10)); uVar5 = uVar5 + 1) {
      if ((*(char *)(uVar5 + param_4 + 0x10) == '\0') ||
         (bVar3 = 0, (1 << (ulonglong)(uVar5 & 0x1f) & uVar6) != 0)) {
        bVar3 = 1;
      }
      bVar2 = (bool)(bVar3 & bVar2);
    }
  }
  if ((*(byte *)(param_4 + 0x441) & 3) != 3) {
    bVar2 = false;
  }
  if (bVar2 != false) {
    *param_5 = (int)local_5c - (int)param_1 >> 2;
  }
  return bVar2;
}

