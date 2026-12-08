/*
 * FUN_1007905c at 1007905c
 * char __thiscall FUN_1007905c(void * this, int param_1, int param_2, uint param_3, char param_4, undefined4 * param_5, undefined4 * param_6)
 * Address ranges: 1007905c-100790a5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall
FUN_1007905c(void *this,int param_1,int param_2,uint param_3,char param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  char cVar1;
  
  FUN_100b8922(*(void **)((int)this + -0x48),this,(int)this + -0x88);
  cVar1 = FUN_10078a61((void *)((int)this + -0x88),param_1,param_2,param_3,param_4,param_5,param_6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + -0x48) + 0x4a0));
  return cVar1;
}

