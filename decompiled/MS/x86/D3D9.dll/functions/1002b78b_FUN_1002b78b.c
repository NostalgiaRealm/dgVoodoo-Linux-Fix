/*
 * FUN_1002b78b at 1002b78b
 * undefined4 __thiscall FUN_1002b78b(void * this, void * param_1, int param_2, HWND param_3, uint param_4, WPARAM param_5, LONG * param_6, char param_7, LRESULT * param_8)
 * Address ranges: 1002b78b-1002b9e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1002b78b(void *this,void *param_1,int param_2,HWND param_3,uint param_4,WPARAM param_5,
            LONG *param_6,char param_7,LRESULT *param_8)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  uint in_EAX;
  undefined3 extraout_var;
  LRESULT *pLVar5;
  undefined3 extraout_var_00;
  LPRECT ptVar6;
  tagRECT local_18;
  
  if ((param_4 == 0x113) && (param_5 == 0xaaaa)) {
    bVar1 = FUN_1002c793(0);
    pLVar5 = (LRESULT *)CONCAT31(extraout_var,bVar1);
    if (bVar1) {
      cVar2 = (**(code **)(*(int *)this + 4))();
      bVar3 = 0;
      if (cVar2 != '\0') {
        bVar3 = FUN_1002c07b(this);
        *(byte *)((int)param_1 + 0x784) = bVar3 ^ 1;
        FUN_1002c0f9(this);
        FUN_100cd0dd(DAT_100dfa74);
        if (*(char *)((int)param_1 + 0x784) != '\0') {
          FUN_100cda16(param_1,param_3,param_2,1);
        }
      }
      if (((param_7 == '\0') || (cVar2 == '\0')) || (*(char *)(param_2 + 0x3d) == '\0')) {
        cVar2 = '\0';
      }
      else {
        cVar2 = '\x01';
      }
      FUN_1002c202(this,cVar2,bVar3);
      FUN_1002c24a(this);
      pLVar5 = (LRESULT *)FUN_1002c801();
    }
    *param_8 = 0;
    param_8 = pLVar5;
    goto LAB_1002b85e;
  }
  if (param_7 == '\0') {
LAB_1002b935:
    if (((param_4 != 0x104) || (param_5 != 0xd)) || (((uint)param_6 & 0x20000000) == 0)) {
LAB_1002b8d7:
      return in_EAX & 0xffffff00;
    }
    bVar1 = FUN_1002c793(1);
    if (bVar1) {
      cVar2 = (**(code **)(*(int *)this + 0x2c))(param_3);
      FUN_1002bf85(this,cVar2);
      FUN_1002c801();
    }
    else {
      PostMessageW(param_3,0x400,0x44454745,1);
    }
    (**(code **)(*(int *)this + 0x30))(param_3);
    *param_8 = 0;
  }
  else {
    if (param_4 < 0xa4) {
      if (param_4 != 0xa3) {
        if (param_4 < 0x47) {
          if (((param_4 != 0x46) && (param_4 != 3)) && (param_4 != 5)) {
            if ((param_4 == 6) || (in_EAX = param_4 - 0x1c, in_EAX == 0)) {
              bVar1 = FUN_1002c793(5);
              in_EAX = CONCAT31(extraout_var_00,bVar1);
              if (bVar1) {
                cVar2 = (**(code **)(*(int *)this + 4))();
                if ((cVar2 == '\0') || (*(char *)(param_2 + 0x3d) == '\0')) {
                  cVar2 = '\0';
                }
                else {
                  cVar2 = '\x01';
                }
                cVar4 = FUN_1002c07b(this);
                FUN_1002c202(this,cVar2,cVar4);
                in_EAX = FUN_1002c801();
              }
            }
            goto LAB_1002b8d7;
          }
        }
        else if (((param_4 != 0x47) && (param_4 != 0xa1)) && (in_EAX = param_4 - 0xa2, in_EAX != 0))
        goto LAB_1002b8d7;
      }
    }
    else if (((param_4 != 0xa4) && (param_4 != 0xa5)) && (param_4 != 0xa6)) {
      if (param_4 == 0x214) {
        ptVar6 = FUN_100cd8a0(param_1,&local_18,param_3,*(int **)(param_2 + 8),param_6,param_5);
        *param_6 = ptVar6->left;
        param_6[1] = ptVar6->top;
        param_6[2] = ptVar6->right;
        param_6[3] = ptVar6->bottom;
        *(LONG *)(param_2 + 0xc) = param_6[2] - *param_6;
        *(LONG *)(param_2 + 0x10) = param_6[3] - param_6[1];
        *param_8 = 1;
        goto LAB_1002b85e;
      }
      if (((param_4 != 0x216) && (param_4 != 0x231)) && (in_EAX = param_4 - 0x232, in_EAX != 0))
      goto LAB_1002b935;
    }
    pLVar5 = (LRESULT *)DefWindowProcW(param_3,param_4,param_5,(LPARAM)param_6);
    *param_8 = (LRESULT)pLVar5;
    param_8 = pLVar5;
  }
LAB_1002b85e:
  return CONCAT31((int3)((uint)param_8 >> 8),1);
}

