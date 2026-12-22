/*
 * FUN_10045d0e at 10045d0e
 * undefined __thiscall FUN_10045d0e(void * this, int param_1, int param_2, int param_3, undefined4 * param_4, uint param_5, undefined4 * param_6, char param_7)
 * Address ranges: 10045d0e-10045d5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10045d0e(void *this,int param_1,int param_2,int param_3,undefined4 *param_4,uint param_5,
            undefined4 *param_6,char param_7)

{
  void *local_c;
  void *local_8;
  
  local_c = this;
  local_8 = this;
  FUN_100412d0((int)this);
  local_c = (void *)(param_3 + -0x18);
  if (param_3 == 0) {
    local_c = (void *)0x0;
  }
  local_8 = *(void **)(param_2 + 0x10);
  FUN_10054a9a(this,param_1,param_2,'\0',&local_c,param_4,param_5,param_6,param_7,0,
               (uint)*(byte *)((int)local_c + 0x28));
  return;
}

