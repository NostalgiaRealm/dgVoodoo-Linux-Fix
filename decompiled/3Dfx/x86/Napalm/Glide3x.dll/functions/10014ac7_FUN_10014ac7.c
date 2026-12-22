/*
 * FUN_10014ac7 at 10014ac7
 * undefined __thiscall FUN_10014ac7(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, uint param_6, uint param_7, int param_8, int param_9, undefined4 * param_10)
 * Address ranges: 10014ac7-10014b3c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10014ac7(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
            uint param_7,int param_8,int param_9,undefined4 *param_10)

{
  char cVar1;
  int iVar2;
  
  if ((*(char *)(*(int *)(*(int *)((int)this + 0x138) + 0x3684) * 0x18 + 0x530 +
                *(int *)(*(int *)((int)this + 0x138) + 0x3680)) == '\0') || (param_8 == 0)) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  iVar2 = param_1 * 0x120 + 0x140 + (int)this;
  FUN_10013654(this,iVar2,param_2,param_3,param_4,param_5,cVar1);
  FUN_10014141(iVar2,param_6,param_7,param_8,param_9,param_10);
  return;
}

