/*
 * FUN_1008f2c3 at 1008f2c3
 * bool __thiscall FUN_1008f2c3(void * this, int * param_1, HMONITOR param_2, int param_3, int param_4)
 * Address ranges: 1008f2c3-1008f30f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1008f2c3(void *this,int *param_1,HMONITOR param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  
  bVar1 = FUN_100b9964(*(void **)((int)this + 0x30),param_1);
  if (bVar1) {
    param_4 = param_3;
  }
  cVar2 = FUN_100b99a7(*(void **)((int)this + 0x30),param_1,param_4,param_2);
  if (cVar2 != '\0') {
    FUN_1008e5b0(this,(int)param_2,(int)param_1);
  }
  return cVar2 != '\0';
}

