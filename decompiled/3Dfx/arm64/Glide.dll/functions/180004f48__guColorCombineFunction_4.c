/*
 * _guColorCombineFunction@4 at 180004f48
 * undefined __cdecl _guColorCombineFunction@4(undefined4 param_1)
 * Address ranges: 180004f48-1800050a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guColorCombineFunction_4(undefined4 param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  
                    /* 0x4f48  112  _guColorCombineFunction@4
                       0x4f48  273  guColorCombineFunction */
  cVar7 = '\0';
  switch(param_1) {
  case 0:
    lVar1 = FUN_1800171a8();
    uVar5 = 2;
    uVar3 = 0;
    uVar2 = 0;
    break;
  case 1:
    lVar1 = FUN_1800171a8();
    uVar5 = 2;
    uVar3 = 0;
    uVar2 = 1;
    break;
  case 3:
    cVar7 = '\x01';
  case 2:
    lVar1 = FUN_1800171a8();
    uVar6 = 0;
    uVar5 = 2;
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = 1;
    goto LAB_180005094;
  case 4:
    lVar1 = FUN_1800171a8();
    uVar3 = 8;
    goto LAB_180004fc0;
  case 5:
    lVar1 = FUN_1800171a8();
    uVar3 = 1;
    goto LAB_180004fc0;
  case 7:
    cVar7 = '\x01';
  case 6:
    lVar1 = FUN_1800171a8();
    uVar6 = 0;
    uVar5 = 1;
    uVar4 = 0;
    uVar3 = 1;
    uVar2 = 3;
    goto LAB_180005094;
  case 8:
  case 0xf:
    lVar1 = FUN_1800171a8();
    uVar6 = 0;
    uVar5 = 1;
    uVar4 = 0;
    uVar3 = 1;
    uVar2 = 5;
    goto LAB_180005090;
  case 9:
    lVar1 = FUN_1800171a8();
    uVar3 = 3;
LAB_180004fc0:
    uVar5 = 1;
    uVar2 = 3;
    break;
  case 10:
  case 0xe:
    lVar1 = FUN_1800171a8();
    uVar3 = 3;
    goto LAB_180005028;
  case 0xb:
    lVar1 = FUN_1800171a8();
    uVar3 = 8;
LAB_180005028:
    uVar4 = 0;
    uVar5 = 1;
    uVar6 = 0;
    uVar2 = 4;
    goto LAB_180005090;
  case 0xc:
    lVar1 = FUN_1800171a8();
    uVar6 = 0;
    uVar5 = 1;
    uVar4 = 0;
    uVar3 = 8;
    uVar2 = 6;
    goto LAB_180005090;
  case 0xd:
    lVar1 = FUN_1800171a8();
    uVar5 = 0;
    uVar3 = 4;
    uVar2 = 7;
    break;
  case 0x10:
    lVar1 = FUN_1800171a8();
    uVar6 = 1;
    uVar5 = 2;
    uVar3 = 0;
    uVar2 = 0;
    goto LAB_18000508c;
  default:
    return;
  }
  uVar6 = 0;
LAB_18000508c:
  uVar4 = 1;
LAB_180005090:
  cVar7 = '\0';
LAB_180005094:
  FUN_1800188c8(lVar1,uVar2,uVar3,uVar4,uVar5,uVar6,cVar7);
  return;
}

