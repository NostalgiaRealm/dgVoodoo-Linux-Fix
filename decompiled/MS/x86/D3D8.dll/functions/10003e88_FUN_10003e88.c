/*
 * FUN_10003e88 at 10003e88
 * int __thiscall FUN_10003e88(void * this, int param_1, int * param_2, char param_3, int * param_4)
 * Address ranges: 10003e88-10003ed6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10003e88(void *this,int param_1,int *param_2,char param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = FUN_10002c89(param_1,*(int *)((int)this + 0xb04),*(HWND *)((int)this + 0xb08),param_2,
                       param_4);
  if (-1 < iVar1) {
    if ((*(char *)((int)param_4 + 0x6d) == '\0' && param_3 == '\0') &&
       ((&DAT_100bc1a4)[param_1 * 8] != '\0')) {
      iVar1 = -0x7789f796;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}

