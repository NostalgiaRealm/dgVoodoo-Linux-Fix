/*
 * FUN_180072900 at 180072900
 * undefined FUN_180072900(void)
 * Address ranges: 180072900-180072d37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180072900(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  uint uVar1;
  uint *puVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  
  puVar2 = (uint *)(param_2 + 0x280);
  FUN_18007c988();
  if ((*puVar2 & 0x3f00) == 0) {
    func_0x00018020c028(param_2 + 0x20);
    *puVar2 = 0;
  }
  uVar3 = FUN_1800eff78(param_2 + 0x20,4,1);
  uVar5 = uVar3 & 0xffffffff;
  if ((*(int *)(param_2 + 0x288) != 0 || *(int *)(param_2 + 0x28c) != 0) ||
      *(int *)(param_2 + 0x290) != 0) {
    uVar3 = FUN_1800f1318(param_2 + 0x20,param_3,1,uVar5,
                          *(int *)(param_2 + 0x288) != 0 | (*(int *)(param_2 + 0x28c) != 0) << 1 |
                          (*(int *)(param_2 + 0x290) != 0) << 2,*(undefined4 *)(param_2 + 0x2d8),0,
                          0x260,*(undefined4 *)(param_2 + 0xbc),0xe4,1,2,4,0,0);
  }
  uVar4 = FUN_180072d38(uVar3,param_2,param_3,*(undefined4 *)(param_2 + 0x288),uVar5,0,2);
  uVar4 = FUN_180072d38(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x28c),uVar5,0x55,3);
  uVar4 = FUN_180072d38(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x290),uVar5,0xaa,4);
  if (((*(int *)(param_2 + 0x294) != 0 || *(int *)(param_2 + 0x298) != 0) ||
      *(int *)(param_2 + 0x29c) != 0) || *(int *)(param_2 + 0x2a0) != 0) {
    uVar4 = FUN_1800f1318(param_2 + 0x20,param_3,1,uVar5,
                          *(int *)(param_2 + 0x294) != 0 | (*(int *)(param_2 + 0x298) != 0) << 1 |
                          (*(int *)(param_2 + 0x29c) != 0) << 2 |
                          (*(int *)(param_2 + 0x2a0) != 0) << 3,*(undefined4 *)(param_2 + 0x2d8),0,
                          0x260,*(undefined4 *)(param_2 + 0xbc),0xe4,8,0x10,0x20,0x40,0);
  }
  uVar4 = FUN_180072d38(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x294),uVar5,0,5);
  uVar4 = FUN_180072d38(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x298),uVar5,0x55,6);
  uVar4 = FUN_180072d38(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x29c),uVar5,0xaa,7);
  uVar4 = FUN_180072d38(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x2a0),uVar5,0xff,8);
  if (((*(int *)(param_2 + 0x2a4) != 0 || *(int *)(param_2 + 0x2a8) != 0) ||
      *(int *)(param_2 + 0x2ac) != 0) || *(int *)(param_2 + 0x2b0) != 0) {
    uVar4 = FUN_1800f1318(param_2 + 0x20,param_3,1,uVar5,
                          *(int *)(param_2 + 0x2a4) != 0 | (*(int *)(param_2 + 0x2a8) != 0) << 1 |
                          (*(int *)(param_2 + 0x2ac) != 0) << 2 |
                          (*(int *)(param_2 + 0x2b0) != 0) << 3,*(undefined4 *)(param_2 + 0x2d8),0,
                          0x260,*(undefined4 *)(param_2 + 0xbc),0xe4,0x80,0x100,0x200,0x400,0);
  }
  uVar4 = FUN_180072d38(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x2a4),uVar5,0,9);
  uVar4 = FUN_180072d38(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x2a8),uVar5,0x55,10);
  uVar4 = FUN_180072d38(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x2ac),uVar5,0xaa,0xb);
  FUN_180072d38(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x2b0),uVar5,0xff,0xc);
  func_0x00018020c028(param_2 + 0x20,uVar5);
  if ((*(uint *)(param_2 + 0x290) & 0x3f00) == 0) {
    func_0x00018020c028(param_2 + 0x20);
    *(undefined4 *)(param_2 + 0x290) = 0;
  }
  if ((*(uint *)(param_2 + 0x288) & 0x3f00) == 0) {
    func_0x00018020c028(param_2 + 0x20);
    *(undefined4 *)(param_2 + 0x288) = 0;
  }
  if ((*(uint *)(param_2 + 0x28c) & 0x3f00) == 0) {
    func_0x00018020c028(param_2 + 0x20);
    *(undefined4 *)(param_2 + 0x28c) = 0;
  }
  uVar3 = 5;
  do {
    if ((puVar2[uVar3] & 0x3f00) == 0) {
      func_0x00018020c028(param_2 + 0x20);
      puVar2[uVar3 & 0xffffffff] = 0;
    }
    uVar1 = (int)uVar3 + 1;
    uVar3 = (ulonglong)uVar1;
  } while (uVar1 != 0xd);
  return;
}

