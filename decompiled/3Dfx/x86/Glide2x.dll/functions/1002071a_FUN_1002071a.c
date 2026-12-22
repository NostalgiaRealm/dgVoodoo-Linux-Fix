/*
 * FUN_1002071a at 1002071a
 * undefined __thiscall FUN_1002071a(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, uint param_6, uint param_7, int param_8, int param_9, undefined4 * param_10)
 * Address ranges: 1002071a-1002078f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002071a(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
            uint param_7,int param_8,int param_9,undefined4 *param_10)

{
  char cVar1;
  int iVar2;
  
  if ((*(char *)(*(int *)(*(int *)((int)this + 0x138) + 0x3184) * 0x18 + 0x530 +
                *(int *)(*(int *)((int)this + 0x138) + 0x3180)) == '\0') || (param_8 == 0)) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  iVar2 = param_1 * 0x120 + 0x140 + (int)this;
  FUN_1001f3ab(this,iVar2,param_2,param_3,param_4,param_5,cVar1);
  FUN_1001fd94(iVar2,param_6,param_7,param_8,param_9,param_10);
  return;
}

