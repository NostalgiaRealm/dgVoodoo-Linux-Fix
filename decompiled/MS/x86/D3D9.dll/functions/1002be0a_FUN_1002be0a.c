/*
 * FUN_1002be0a at 1002be0a
 * LRESULT __thiscall FUN_1002be0a(void * this, void * param_1, undefined4 * param_2, HWND param_3, uint param_4, WPARAM param_5, HWND param_6, undefined1 * param_7)
 * Address ranges: 1002be0a-1002bef5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT __thiscall
FUN_1002be0a(void *this,void *param_1,undefined4 *param_2,HWND param_3,uint param_4,WPARAM param_5,
            HWND param_6,undefined1 *param_7)

{
  bool bVar1;
  char cVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  uint uVar4;
  LRESULT local_8;
  
  uVar4 = 0;
  local_8 = 0;
  if (param_4 == 0x14) {
    local_8 = 1;
  }
  else {
    if ((param_4 == 0x46) || (param_4 == 0x47)) {
      if ((param_2[7] == 0) && (bVar1 = FUN_1002c793(0), bVar1)) {
        cVar2 = FUN_1002c08d(this);
        if (CONCAT31(extraout_var,cVar2) == 1) {
          uVar4 = 0x204;
          if (*(char *)((int)this + 0x25) != '\0') {
            uVar4 = 0x207;
          }
        }
        else if (CONCAT31(extraout_var,cVar2) == 2) {
          uVar4 = 3;
        }
        param_6[6].unused = param_6[6].unused | uVar4;
        FUN_1002c801();
      }
    }
    else if (param_4 == 0x216) {
      *(undefined1 *)(param_2 + 0xf) = 1;
    }
    cVar2 = (**(code **)(*(int *)this + 0x1c))();
    if (*(char *)(DAT_100dfa74 + 0x7e6) == '\0') {
      uVar3 = FUN_1002b78b(this,param_1,(int)param_2,param_3,param_4,param_5,&param_6->unused,cVar2,
                           &local_8);
      cVar2 = (char)uVar3;
    }
    else {
      uVar4 = FUN_1002b9e1(this,(int)param_1,(int)param_2,param_3,param_4,param_5,param_6,cVar2,
                           &local_8);
      cVar2 = (char)uVar4;
    }
    if ((cVar2 == '\0') &&
       (uVar3 = FUN_1002bbbe(this,param_1,param_2,param_3,param_4,param_5,(int)param_6,&local_8),
       (char)uVar3 == '\0')) {
      *param_7 = 1;
      local_8 = 0;
    }
  }
  return local_8;
}

