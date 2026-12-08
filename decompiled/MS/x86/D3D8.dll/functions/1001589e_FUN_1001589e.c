/*
 * FUN_1001589e at 1001589e
 * undefined __thiscall FUN_1001589e(void * this, uint param_1, undefined4 * param_2)
 * Address ranges: 1001589e-10015950
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001589e(void *this,uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  int iVar4;
  float *pfVar5;
  float local_90 [32];
  
  puVar2 = param_2;
  if (*(char *)((int)this + 0x220) == '\0') {
    FUN_10015dce((void *)((int)this + 0x148),&param_1,param_2);
    pfVar5 = FUN_10016898(local_90,(int)param_2);
    FUN_10015d66((void *)((int)this + 0x158),&param_1,pfVar5);
    FUN_10014341(this,param_1,param_2);
  }
  else {
    iVar1 = *(int *)(*(int *)((int)this + 0x210) + *(int *)((int)this + 0x21c) * 4);
    *(undefined1 *)((int)param_2 + 0x6d) = 1;
    iVar4 = FUN_10015e33((void *)(iVar1 + 0x499c),&param_1);
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined1 *)(iVar4 + 0x6c);
    }
    *(undefined1 *)(puVar2 + 0x1b) = uVar3;
    FUN_10015e6d((void *)(iVar1 + 0x499c),&param_1,puVar2);
  }
  return;
}

