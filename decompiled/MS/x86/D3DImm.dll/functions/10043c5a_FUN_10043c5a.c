/*
 * FUN_10043c5a at 10043c5a
 * int __thiscall FUN_10043c5a(void * this, uint param_1, RECT * param_2, uint param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, int * param_7, undefined4 * param_8, int param_9)
 * Address ranges: 10043c5a-10043e1c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_10043c5a(void *this,uint param_1,RECT *param_2,uint param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int *param_7,undefined4 *param_8,int param_9)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ushort in_FPUControlWord;
  RECT local_20;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  iVar6 = -0x7ff8ffa9;
  if ((param_2 == (RECT *)0x0) || (param_1 != 0)) {
    iVar6 = 0;
    if ((param_3 & 1) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)((int)this + 0x18);
    }
    if ((param_3 & 6) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)((int)this + 0x28);
    }
    if (((((iVar5 == 0) || (*(char *)(iVar5 + 9) == '\0')) &&
         ((iVar2 == 0 || (*(char *)(iVar2 + 9) == '\0')))) &&
        ((iVar5 == 0 || (*(char *)(iVar5 + 8) == '\0')))) &&
       ((iVar2 == 0 || (*(char *)(iVar2 + 8) == '\0')))) {
      if (((param_3 & 2) == 0) || (*(int *)((int)this + 0x28) != 0)) {
        if (((param_3 & 4) != 0) && (*(char *)((int)this + 0xfc) == '\0')) {
          iVar6 = -0x7789f7e9;
        }
      }
      else {
        iVar6 = -0x7789f7ea;
      }
      if (-1 < iVar6) {
        BVar3 = TryEnterCriticalSection(DAT_1006cbd0);
        if (BVar3 == 0) {
          FUN_1003c823();
        }
        local_c = &local_10;
        local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
        local_10 = in_FPUControlWord | 0x80000000;
        if ((in_FPUControlWord & 0xf3f) != 0x23f) {
          local_10 = (uint)in_FPUControlWord;
          local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
        }
        if (param_7 != (int *)0x0) {
          (**(code **)(*param_7 + 4))(param_7);
          (**(code **)*param_8)();
        }
        local_20.left = *(int *)((int)this + 0x2c);
        local_20.top = *(int *)((int)this + 0x30);
        local_20.right = *(int *)((int)this + 0x34) + local_20.left;
        local_20.bottom = *(int *)((int)this + 0x38) + local_20.top;
        if (param_9 != 0) {
          local_20.left = *(int *)(param_9 + 4);
          local_20.top = *(int *)(param_9 + 8);
          local_20.right = *(int *)(param_9 + 0xc) + local_20.left;
          local_20.bottom = *(int *)(param_9 + 0x10) + local_20.top;
        }
        if (param_8 == (undefined4 *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(param_8[1] + 0x50);
        }
        FUN_10008907(this,param_1,param_2,param_3,param_4,param_5,param_6,&local_20,uVar4);
        piVar1 = *(int **)((int)this + 0x1514);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
        }
        *(int **)((int)this + 0x1514) = param_7;
        LeaveCriticalSection(DAT_1006cbd0);
      }
    }
  }
  return iVar6;
}

