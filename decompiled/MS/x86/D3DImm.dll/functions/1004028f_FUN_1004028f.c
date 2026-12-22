/*
 * FUN_1004028f at 1004028f
 * undefined4 __thiscall FUN_1004028f(void * this, int param_1, int param_2)
 * Address ranges: 1004028f-100403b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004028f(void *this,int param_1,int param_2)

{
  BOOL BVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c823();
  }
  uVar3 = 0x80070057;
  if ((param_1 != 0) && (param_2 != 0)) {
    local_18 = *(uint *)(*(int *)(param_1 + 4) + 0x60);
    local_1c = *(uint *)(*(int *)(param_2 + 4) + 0x60);
    local_10 = (undefined4 *)FUN_10042ae4((void *)((int)this + 0x17c8),&local_18);
    puVar2 = (undefined4 *)FUN_10042ae4((void *)((int)this + 0x17c8),&local_1c);
    if ((local_10 != (undefined4 *)0x0) && (puVar2 != (undefined4 *)0x0)) {
      local_14 = *local_10;
      puVar2 = (undefined4 *)*puVar2;
      local_10 = puVar2;
      local_c = (undefined4 *)local_14;
      FUN_10042b23((void *)((int)this + 0x17c8),&local_18,&local_10);
      FUN_10042b23((void *)((int)this + 0x17c8),&local_1c,&local_14);
      FUN_10042b95((void *)((int)this + 0x17b8),&local_14,&local_1c);
      FUN_10042b95((void *)((int)this + 0x17b8),(uint *)&local_10,&local_18);
      if (*(undefined4 **)((int)this + 0x294) == local_c) {
        *(undefined4 **)((int)this + 0x294) = puVar2;
      }
      else if (*(undefined4 **)((int)this + 0x294) == puVar2) {
        *(undefined4 **)((int)this + 0x294) = local_c;
      }
      uVar3 = 0;
    }
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar3;
}

