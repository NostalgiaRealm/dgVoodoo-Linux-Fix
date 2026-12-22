/*
 * FUN_1001a716 at 1001a716
 * undefined __thiscall FUN_1001a716(void * this, undefined4 * param_1, int param_2, byte param_3)
 * Address ranges: 1001a716-1001a7b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001a716(void *this,undefined4 *param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_2 != 0) {
    uVar2 = (uint)param_3;
    do {
      iVar1 = 0;
      _param_3 = 2;
      **(undefined4 **)((int)this + 0x24) = *param_1;
      *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = param_1[1];
      *(undefined4 *)(*(int *)((int)this + 0x24) + 8) = param_1[6];
      *(undefined4 *)(*(int *)((int)this + 0x24) + 0xc) = param_1[8];
      *(undefined4 *)(*(int *)((int)this + 0x24) + 0x10) = param_1[3];
      *(undefined4 *)(*(int *)((int)this + 0x24) + 0x14) = param_1[4];
      *(undefined4 *)(*(int *)((int)this + 0x24) + 0x18) = param_1[5];
      *(undefined4 *)(*(int *)((int)this + 0x24) + 0x1c) = param_1[7];
      *(uint *)(*(int *)((int)this + 0x24) + 0x20) = uVar2;
      do {
        puVar3 = (undefined4 *)(iVar1 + 0x24 + (int)param_1);
        puVar4 = (undefined4 *)(*(int *)((int)this + 0x24) + 0x24 + iVar1);
        iVar1 = iVar1 + 0xc;
        _param_3 = _param_3 + -1;
        *puVar4 = *puVar3;
        puVar4[1] = puVar3[1];
        puVar4[2] = puVar3[2];
      } while (_param_3 != 0);
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 0x3c;
      param_1 = param_1 + 0xf;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

