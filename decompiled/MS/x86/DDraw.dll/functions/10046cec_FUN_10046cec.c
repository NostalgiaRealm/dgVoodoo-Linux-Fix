/*
 * FUN_10046cec at 10046cec
 * undefined __thiscall FUN_10046cec(void * this, int param_1)
 * Address ranges: 10046cec-10046d5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10046cec(void *this,int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 * 0x1510;
  uVar1 = *(uint *)((int)this + iVar4 + 0x864);
  if (0xff < uVar1) {
    FUN_1005807e((void *)((int)this + iVar4 + 0x85c),
                 (uint *)(*(int *)((int)this + iVar4 + 0x85c) + -0x30 + uVar1 * 0x38));
  }
  iVar3 = FUN_100581dc((int *)((int)this + iVar4 + 0x85c));
  if (iVar3 != *(int *)(iVar4 + 0x550 + (int)this)) {
    piVar2 = *(int **)(iVar4 + 0x514 + (int)this);
    (**(code **)(*piVar2 + 0xac))(piVar2,iVar3);
    *(int *)(iVar4 + 0x550 + (int)this) = iVar3;
  }
  return;
}

