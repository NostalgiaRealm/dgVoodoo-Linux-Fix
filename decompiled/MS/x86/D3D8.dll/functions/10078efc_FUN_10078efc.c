/*
 * FUN_10078efc at 10078efc
 * bool __thiscall FUN_10078efc(void * this, int * param_1, HMONITOR param_2, int param_3, int param_4)
 * Address ranges: 10078efc-10078f48
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10078efc(void *this,int *param_1,HMONITOR param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  
  bVar1 = FUN_10096972(*(void **)((int)this + 0x10),param_1);
  if (bVar1) {
    param_4 = param_3;
  }
  cVar2 = FUN_100969b5(*(void **)((int)this + 0x10),param_1,param_4,param_2);
  if (cVar2 != '\0') {
    FUN_100781fc(this,(int)param_2,(int)param_1);
  }
  return cVar2 != '\0';
}

