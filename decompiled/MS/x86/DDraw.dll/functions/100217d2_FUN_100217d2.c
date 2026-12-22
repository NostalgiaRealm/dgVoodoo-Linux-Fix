/*
 * FUN_100217d2 at 100217d2
 * bool __thiscall FUN_100217d2(void * this, int * param_1, HMONITOR param_2, int param_3, int param_4)
 * Address ranges: 100217d2-1002181e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_100217d2(void *this,int *param_1,HMONITOR param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  
  bVar1 = FUN_10049808(*(void **)((int)this + 0x30),param_1);
  if (bVar1) {
    param_4 = param_3;
  }
  cVar2 = FUN_1004984b(*(void **)((int)this + 0x30),param_1,param_4,param_2);
  if (cVar2 != '\0') {
    FUN_10020abf(this,(int)param_2,(int)param_1);
  }
  return cVar2 != '\0';
}

