/*
 * FUN_10003e8a at 10003e8a
 * LRESULT __thiscall FUN_10003e8a(void * this, void * param_1, undefined4 * param_2, HWND param_3, uint param_4, WPARAM param_5, HWND param_6, undefined1 * param_7)
 * Address ranges: 10003e8a-10003f27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT __thiscall
FUN_10003e8a(void *this,void *param_1,undefined4 *param_2,HWND param_3,uint param_4,WPARAM param_5,
            HWND param_6,undefined1 *param_7)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  LRESULT local_8;
  
  local_8 = 0;
  uVar2 = FUN_1000372a(this,this,(uint)param_2,this,param_4,this,(int)param_6,&local_8);
  if ((char)uVar2 == '\0') {
    cVar1 = (**(code **)(*(int *)this + 0x1c))();
    if (*(char *)(DAT_1006c210 + 0x7e6) == '\0') {
      uVar3 = FUN_100037b9(this,param_1,(int)param_2,param_3,param_4,param_5,&param_6->unused,cVar1,
                           &local_8);
      cVar1 = (char)uVar3;
    }
    else {
      uVar2 = FUN_10003a2c(this,(int)param_1,(int)param_2,param_3,param_4,param_5,param_6,cVar1,
                           &local_8);
      cVar1 = (char)uVar2;
    }
    if ((cVar1 == '\0') &&
       (uVar3 = FUN_10003c27(this,param_1,param_2,param_3,param_4,param_5,(int)param_6,&local_8),
       (char)uVar3 == '\0')) {
      *param_7 = 1;
      local_8 = 0;
    }
  }
  return local_8;
}

