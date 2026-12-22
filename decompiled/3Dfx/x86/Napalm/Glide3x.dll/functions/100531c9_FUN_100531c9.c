/*
 * FUN_100531c9 at 100531c9
 * undefined __thiscall FUN_100531c9(void * this, int param_1)
 * Address ranges: 100531c9-10053252
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100531c9(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = *(int *)(param_1 + 8) * 0x1700;
  if (*(int *)(param_1 + 0x20) != 0) {
    do {
      piVar1 = *(int **)(param_1 + 0xd7c + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        FUN_10041e55(this,piVar1);
        *(undefined4 *)(param_1 + 0xd7c + uVar3 * 4) = 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x20));
  }
  FUN_10042b64(*(void **)(iVar2 + 0x1cd8 + (int)this),*(uint *)(param_1 + 0xd84),2,(int *)0x0,0,0);
  FUN_10042b64(*(void **)(iVar2 + 0x1cdc + (int)this),*(uint *)(param_1 + 0xd88),2,(int *)0x0,0,0);
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}

