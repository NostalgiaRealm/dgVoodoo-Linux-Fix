/*
 * FUN_10007256 at 10007256
 * int * __thiscall FUN_10007256(void * this, int * param_1)
 * Address ranges: 10007256-1000731e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_10007256(void *this,int *param_1)

{
  int iVar1;
  uint *puVar2;
  SIZE_T SVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(int *)this != 0) {
    FUN_1000721f(*(int *)this);
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  if (param_1[1] != 0) {
    uVar5 = param_1[2];
    uVar6 = (uint)((ulonglong)uVar5 * 0x1c);
    if ((int)((ulonglong)uVar5 * 0x1c >> 0x20) != 0) {
      uVar6 = 0xffffffff;
    }
    SVar3 = uVar6 + 4;
    if (0xfffffffb < uVar6) {
      SVar3 = 0xffffffff;
    }
    puVar4 = (uint *)FUN_10050093(SVar3);
    if (puVar4 == (uint *)0x0) {
      *(undefined4 *)this = 0;
    }
    else {
      *puVar4 = uVar5;
      puVar4 = puVar4 + 1;
      puVar2 = puVar4;
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2 = puVar2 + 7;
      }
      *(uint **)this = puVar4;
      uVar6 = 0;
      uVar5 = param_1[1];
      iVar1 = *param_1;
      if (uVar5 != 0) {
        do {
          FUN_10007161(puVar4 + uVar6 * 7,(undefined4 *)(uVar6 * 0x1c + iVar1));
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar5);
      }
      *(int *)((int)this + 4) = param_1[1];
      *(int *)((int)this + 8) = param_1[2];
    }
  }
  return this;
}

