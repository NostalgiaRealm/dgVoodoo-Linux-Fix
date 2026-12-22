/*
 * FUN_100031a0 at 100031a0
 * undefined FUN_100031a0(void)
 * Address ranges: 100031a0-1000328f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100031a0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined4 local_30 [4];
  
  uVar1 = *(uint *)(param_1 + 0x218);
  if (uVar1 != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x214) + uVar5 * 4) == 0) {
        if (uVar5 != 0xffffffff) goto LAB_10003220;
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  local_30[0] = 0;
  uVar5 = 0xffffffff;
  uVar4 = FUN_10005970(param_1 + 0x214,local_30);
  if ((uVar4 & 1) != 0) {
    uVar5 = *(uint *)(param_1 + 0x218) - 1;
  }
  if (uVar5 != 0xffffffff) {
LAB_10003220:
    iVar2 = FUN_100894d0(0xa5c);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_100017c0(iVar2);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x214) + uVar5 * 4) = uVar3;
    iVar2 = *(int *)(*(int *)(param_1 + 0x214) + uVar5 * 4);
    if (iVar2 != 0) {
      FUN_10089730(iVar2,0,0xa5c);
      return uVar5;
    }
  }
  return 0xffffffff;
}

