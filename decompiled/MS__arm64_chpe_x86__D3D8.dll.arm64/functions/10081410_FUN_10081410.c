/*
 * FUN_10081410 at 10081410
 * undefined FUN_10081410(void)
 * Address ranges: 10081410-1008157b;10081588-100817c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10081410(undefined8 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined8 local_b0;
  longlong local_a8;
  uint local_a0;
  undefined1 local_9c;
  undefined1 local_9b;
  undefined2 local_9a;
  int local_98;
  int iStack_94;
  undefined4 local_90;
  undefined1 local_8c;
  uint *local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_b0 = 0x4e475349;
  local_a8 = 0x800000000;
  local_90 = 0x210;
  local_8c = 1;
  local_84 = param_2;
  local_98 = FUN_1011e290(0x210);
  iStack_94 = local_98;
  FUN_1010baf8(&local_98,&local_b0,0x10);
  uVar7 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (*(char *)(param_3 + 0x1af) == '\0') {
    if (*(uint *)(param_3 + 0x148) == 0) {
      uVar5 = 0;
    }
    else {
      local_88 = (uint *)(param_3 + 0x148);
      do {
        uVar8 = 0xf;
        uVar4 = (uint)*(byte *)(uVar7 + param_3 + 0x136);
        uVar5 = 3;
        if (uVar4 == 2) {
          uVar5 = 1;
        }
        pcVar3 = s_COLOR_1014b720;
        switch(uVar4) {
        case 0:
          pcVar3 = s_POSITION_1014aaf8;
          goto LAB_10081710;
        case 1:
          pcVar3 = s_TEXCOORD_1014ab08;
          uVar6 = 9;
          break;
        case 2:
          pcVar3 = s_TEXCOORD_1014ab08;
          uVar6 = 10;
          break;
        case 3:
          pcVar3 = s_TEXCOORD_1014ab08;
          uVar6 = 8;
          break;
        case 4:
          pcVar3 = s_TEXCOORD_1014ab08;
          uVar6 = 0xd;
          uVar8 = 1;
          break;
        case 5:
          goto LAB_10081710;
        case 6:
          goto LAB_10081674;
        case 7:
          pcVar3 = s_TEXCOORD_1014ab08;
          goto LAB_10081710;
        case 8:
          pcVar3 = s_TEXCOORD_1014ab08;
LAB_10081674:
          uVar6 = 1;
          break;
        case 9:
          pcVar3 = s_TEXCOORD_1014ab08;
          uVar6 = 2;
          break;
        case 10:
          pcVar3 = s_TEXCOORD_1014ab08;
          uVar6 = 3;
          break;
        case 0xb:
          pcVar3 = s_TEXCOORD_1014ab08;
          uVar6 = 4;
          break;
        case 0xc:
          pcVar3 = s_TEXCOORD_1014ab08;
          uVar6 = 5;
          break;
        case 0xd:
          uVar6 = 6;
          pcVar3 = s_TEXCOORD_1014ab08;
          break;
        case 0xe:
          uVar6 = 7;
          pcVar3 = s_TEXCOORD_1014ab08;
          break;
        case 0xf:
          uVar6 = 0xb;
          pcVar3 = s_TEXCOORD_1014ab08;
          break;
        default:
          pcVar3 = (char *)0x0;
          goto LAB_10081710;
        case 0x11:
          uVar8 = 7;
          pcVar3 = &DAT_1014b950;
LAB_10081710:
          uVar6 = 0;
        }
        uVar2 = FUN_1010bc38(&local_80,pcVar3);
        local_b0 = CONCAT44(uVar6,uVar2);
        local_9b = *(undefined1 *)(uVar4 + param_3 + 0x124);
        local_a8 = (ulonglong)uVar5 << 0x20;
        local_9a = 0;
        local_a0 = uVar7;
        local_9c = uVar8;
        FUN_1010baf8(&local_98,&local_b0,0x18);
        uVar7 = uVar7 + 1;
        uVar5 = *local_88;
      } while (uVar7 < uVar5);
    }
  }
  else {
    uVar5 = 0;
    do {
      uVar4 = 3;
      if (uVar7 == 2) {
        uVar4 = 1;
      }
      uVar8 = 0xf;
      pcVar3 = s_COLOR_1014b720;
      switch(uVar7) {
      default:
        pcVar3 = s_POSITION_1014aaf8;
        goto LAB_10081588;
      case 1:
        pcVar3 = s_TEXCOORD_1014ab08;
        uVar6 = 9;
        break;
      case 2:
        pcVar3 = s_TEXCOORD_1014ab08;
        uVar6 = 10;
        break;
      case 3:
        pcVar3 = s_TEXCOORD_1014ab08;
        uVar6 = 8;
        break;
      case 4:
        pcVar3 = s_TEXCOORD_1014ab08;
        uVar6 = 0xd;
        uVar8 = 1;
        break;
      case 5:
        goto LAB_10081588;
      case 6:
        goto LAB_100814f4;
      case 7:
        pcVar3 = s_TEXCOORD_1014ab08;
LAB_10081588:
        uVar6 = 0;
        break;
      case 8:
        pcVar3 = s_TEXCOORD_1014ab08;
LAB_100814f4:
        uVar6 = 1;
        break;
      case 9:
        pcVar3 = s_TEXCOORD_1014ab08;
        uVar6 = 2;
        break;
      case 10:
        pcVar3 = s_TEXCOORD_1014ab08;
        uVar6 = 3;
        break;
      case 0xb:
        pcVar3 = s_TEXCOORD_1014ab08;
        uVar6 = 4;
        break;
      case 0xc:
        pcVar3 = s_TEXCOORD_1014ab08;
        uVar6 = 5;
        break;
      case 0xd:
        uVar6 = 6;
        pcVar3 = s_TEXCOORD_1014ab08;
        break;
      case 0xe:
        uVar6 = 7;
        pcVar3 = s_TEXCOORD_1014ab08;
        break;
      case 0xf:
        uVar6 = 0xb;
        pcVar3 = s_TEXCOORD_1014ab08;
        break;
      case 0x10:
        goto switchD_100814c0_caseD_10;
      }
      uVar2 = FUN_1010bc38(&local_80,pcVar3);
      local_a8 = (ulonglong)uVar4 << 0x20;
      local_b0 = CONCAT44(uVar6,uVar2);
      local_9a = 0;
      local_a0 = (uint)*(byte *)(uVar7 + param_3 + 0x136);
      local_9b = *(undefined1 *)(uVar7 + param_3 + 0x124);
      local_9c = uVar8;
      FUN_1010baf8(&local_98,&local_b0,0x18);
      uVar5 = uVar5 + 1;
switchD_100814c0_caseD_10:
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x11);
  }
  FUN_1010bf68(&local_98,uVar5,&local_80);
  iVar1 = local_98;
  FUN_1010baf8(local_84,local_98,iStack_94 - local_98);
  FUN_1011e2b0(iVar1);
  return 1;
}

