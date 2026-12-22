/*
 * FUN_10040c81 at 10040c81
 * undefined4 __thiscall FUN_10040c81(void * this, undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * Address ranges: 10040c81-10040d27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10040c81(void *this,undefined4 param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 4) = param_1;
  *(uint *)((int)this + 8) = param_2;
  if (param_3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_100ae355(0xc0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar4 = param_3;
      puVar5 = puVar1 + 4;
      for (iVar3 = 0x2c; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    *(undefined4 **)((int)this + 0xc) = puVar1;
    param_2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      iVar3 = FUN_1004096b(this,(int)param_3);
      *(int *)((int)this + 0x2c) = iVar3;
      if (iVar3 != 0) {
        iVar3 = FUN_1004096b(this,(int)(param_3 + 0x2c));
        *(int *)((int)this + 0x30) = iVar3;
        if (iVar3 != 0) {
          return CONCAT31((int3)((uint)iVar3 >> 8),1);
        }
      }
      puVar1 = *(undefined4 **)((int)this + 0xc);
      if (puVar1 == (undefined4 *)0x0) {
        return 0;
      }
      FUN_10007c6d(puVar1);
      uVar2 = FUN_100ae36c(puVar1);
      return uVar2 & 0xffffff00;
    }
  }
  return param_2 & 0xffffff00;
}

