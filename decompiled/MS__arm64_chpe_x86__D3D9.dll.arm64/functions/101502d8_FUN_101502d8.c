/*
 * FUN_101502d8 at 101502d8
 * undefined FUN_101502d8(void)
 * Address ranges: 101502d8-101503db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101502d8(uint *param_1,undefined1 *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 auStack_70 [16];
  
  uVar2 = *param_1;
  uVar4 = uVar2 + param_3 * 8;
  if (uVar4 < uVar2) {
    param_1[1] = param_1[1] + 1;
  }
  *param_1 = uVar4;
  param_1[1] = param_1[1] + (param_3 >> 0x1d);
  if (param_3 != 0) {
    uVar4 = uVar2 >> 3 & 0x3f;
    do {
      uVar3 = *param_2;
      param_3 = param_3 - 1;
      param_2 = param_2 + 1;
      *(undefined1 *)((int)param_1 + uVar4 + 0x18) = uVar3;
      if (uVar4 == 0x3f) {
        uVar4 = 0;
        iVar5 = 0;
        do {
          puVar1 = auStack_70 + uVar4;
          uVar4 = uVar4 + 1;
          *puVar1 = *(undefined4 *)((int)param_1 + iVar5 + 0x18);
          iVar5 = iVar5 + 4;
        } while (uVar4 < 0x10);
        FUN_1014f848(param_1 + 2,auStack_70);
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + 1;
      }
    } while (param_3 != 0);
  }
  return;
}

