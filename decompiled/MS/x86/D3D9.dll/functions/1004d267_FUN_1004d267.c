/*
 * FUN_1004d267 at 1004d267
 * undefined __thiscall FUN_1004d267(void * this, uint param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1004d267-1004d321
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004d267(void *this,uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  
  if (*(int *)(param_1 + 8) == 9) {
    local_1c = param_3;
    local_20 = param_2;
    iVar1 = *(int *)(*(int *)((int)this + 4) + 0x1344);
    cVar2 = FUN_100c2c43(*(void **)((int)this + 0xc),
                         *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1340) + 0xc),
                         *(undefined4 *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c),
                         (undefined4 *)&local_18);
    if (cVar2 == '\0') {
      return;
    }
    FUN_100bc552(*(int *)(*(int *)((int)this + 4) + 0x1344),(undefined4)local_18,0,
                 (undefined4)local_10);
  }
  else {
    if (*(int *)(param_1 + 8) != 0xb) {
      return;
    }
    local_18 = 0;
    local_10 = 0;
    local_20 = param_2;
    local_1c = param_3;
  }
  FUN_1004d761((void *)((int)this + 0x14),&param_1,&local_20);
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x60));
  FUN_1004d01c((int)this);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x60));
  return;
}

