/*
 * FUN_10059665 at 10059665
 * undefined __thiscall FUN_10059665(void * this, int * param_1)
 * Address ranges: 10059665-10059703
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10059665(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  SIZE_T SVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 8));
  uVar6 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  do {
    if ((uint)param_1[1] <= uVar6) {
      return;
    }
    iVar1 = *(int *)((int)this + 0x10);
    iVar2 = *param_1;
    if (*(int *)((int)this + 0xc) == iVar1) {
      uVar5 = 0x10;
      if (iVar1 != 0) {
        uVar5 = iVar1 * 2;
      }
      SVar3 = (SIZE_T)((ulonglong)uVar5 * 4);
      if ((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) {
        SVar3 = 0xffffffff;
      }
      puVar4 = (undefined4 *)FUN_1005cbb9(SVar3);
      if (puVar4 != (undefined4 *)0x0) {
        FUN_1005ce30(puVar4,*(undefined4 **)((int)this + 8),*(int *)((int)this + 0x10) << 2);
        thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 8));
        *(undefined4 **)((int)this + 8) = puVar4;
        *(uint *)((int)this + 0x10) = uVar5;
        goto LAB_100596e8;
      }
    }
    else {
LAB_100596e8:
      *(undefined4 *)(*(int *)((int)this + 8) + *(int *)((int)this + 0xc) * 4) =
           *(undefined4 *)(iVar2 + uVar6 * 4);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    }
    uVar6 = uVar6 + 1;
  } while( true );
}

