/*
 * FUN_10045612 at 10045612
 * undefined __thiscall FUN_10045612(void * this, undefined4 * param_1, int param_2, int param_3, undefined4 * param_4, uint param_5, uint param_6, char param_7)
 * Address ranges: 10045612-1004565f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10045612(void *this,undefined4 *param_1,int param_2,int param_3,undefined4 *param_4,uint param_5
            ,uint param_6,char param_7)

{
  void *local_c;
  void *local_8;
  
  local_c = this;
  local_8 = this;
  FUN_10040f30((int)this);
  local_c = (void *)(-(uint)(param_3 != 0) & param_3 - 0x18U);
  local_8 = *(void **)(param_2 + 0x10);
  FUN_10054379(this,param_1,param_2,'\0',&local_c,param_4,param_5,param_6,param_7,0,
               (uint)*(byte *)((int)local_c + 0x28));
  return;
}

