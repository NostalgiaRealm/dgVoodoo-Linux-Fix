/*
 * FUN_18005f178 at 18005f178
 * undefined FUN_18005f178(void)
 * Address ranges: 18005f178-18005f3f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005f178(undefined8 param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                  ulonglong param_5)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 in_stack_ffffffffffffffb0;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffffb0 >> 0x20);
  uVar3 = param_5 >> 0x34 & 7;
  iVar2 = (int)uVar3;
  if (iVar2 == 0) {
    FUN_1800f1318(param_2,param_3,0x4000d,0xffffffff,*(uint *)(param_2 + 0xa8) | 0x10000000,0,1,0);
  }
  else if (iVar2 != 7) {
    uVar1 = FUN_1800eff78(param_2,4,0);
    uVar7 = 0;
    uVar6 = 0x38d1b717;
    uVar5 = 0xe4;
    FUN_1800f1318(param_2,param_3,0x32,uVar1,8,param_4 & 0xffffffff,0xff,
                  *(undefined4 *)(param_2 + 0xa8),0xe4,0x437f0000,
                  CONCAT44(uVar4,*(undefined4 *)(param_2 + 0xa8)),0xe4,0x38d1b717,0);
    FUN_1800f1318(param_2,param_3,0x1c,uVar1,8,uVar1,0xff,0);
    switch(uVar3) {
    case 1:
      FUN_1800f1318(param_2,param_3,0x50,uVar1,8,uVar1,0xff,*(undefined4 *)(param_2 + 0x68),0xaa,
                    0x88,0,uVar5,uVar6,uVar7);
      break;
    case 2:
      FUN_1800f1318(param_2,param_3,0x27,uVar1,8,uVar1,0xff,*(undefined4 *)(param_2 + 0x68),0xaa,
                    0x88,0,uVar5,uVar6,uVar7);
      break;
    case 3:
      FUN_1800f1318(param_2,param_3,0x4f,uVar1,8,*(undefined4 *)(param_2 + 0x68),0xaa,0x88,uVar1,
                    0xff,0,uVar5,uVar6,uVar7);
      break;
    case 4:
      FUN_1800f1318(param_2,param_3,0x50,uVar1,8,*(undefined4 *)(param_2 + 0x68),0xaa,0x88,uVar1,
                    0xff,0,uVar5,uVar6,uVar7);
      break;
    case 5:
      FUN_1800f1318(param_2,param_3,0x20,uVar1,8,uVar1,0xff,*(undefined4 *)(param_2 + 0x68),0xaa,
                    0x88,0,uVar5,uVar6,uVar7);
      break;
    case 6:
      FUN_1800f1318(param_2,param_3,0x4f,uVar1,8,uVar1,0xff,*(undefined4 *)(param_2 + 0x68),0xaa,
                    0x88,0,uVar5,uVar6,uVar7);
    }
    FUN_1800f1318(param_2,param_3,0x4000d,0xffffffff,uVar1 | 0x10000000,3,0);
  }
  return;
}

