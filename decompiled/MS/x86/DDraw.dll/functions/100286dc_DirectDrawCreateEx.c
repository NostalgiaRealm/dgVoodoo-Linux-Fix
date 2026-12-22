/*
 * DirectDrawCreateEx at 100286dc
 * int __stdcall DirectDrawCreateEx(undefined4 * param_1, undefined4 * param_2, uint param_3, int param_4)
 * Address ranges: 100286dc-10028811
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int DirectDrawCreateEx(undefined4 *param_1,undefined4 *param_2,uint param_3,int param_4)

{
  FARPROC pFVar1;
  int iVar2;
  int *this;
  int iVar3;
  ushort in_FPUControlWord;
  undefined4 local_c;
  undefined4 *local_8;
  
                    /* 0x286dc  10  DirectDrawCreateEx */
  pFVar1 = FUN_100233e3("DirectDrawCreateEx");
  if (pFVar1 == (FARPROC)0x0) {
    iVar2 = 0;
    do {
      if (*(int *)(param_3 + iVar2 * 4) != (&DAT_100623c0)[iVar2]) {
        return -0x7ff8ffa9;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 4);
    FUN_10023800((int)&param_3 + 3);
    FUN_10002834();
    local_8 = &local_c;
    param_3 = CONCAT22(param_3._2_2_,in_FPUControlWord);
    if ((in_FPUControlWord & 0xf3f) != 0x23f) {
      param_3 = in_FPUControlWord & 0xf0ff | 0x23f;
    }
    iVar2 = -0x7ff8ffa9;
    if ((param_2 != (undefined4 *)0x0) && (*param_2 = 0, param_4 == 0)) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
      } while (iVar2 != 4);
      this = FUN_100220d6(0);
      iVar2 = -0x7ff8fff2;
      if (this != (int *)0x0) {
        iVar3 = FUN_100263c1(this,param_1);
        if ((iVar3 == 0) &&
           (iVar3 = (**(code **)(*this + 0x20))(&DAT_100623c0,param_2,0), iVar3 < 0)) {
          FUN_10023d93(this);
        }
        iVar2 = iVar3;
        if (iVar3 != 0) {
          (**(code **)(*this + 0x58))(1);
          iVar2 = -0x7789fdce;
          if (iVar3 != -0x7789fffb) {
            iVar2 = iVar3;
          }
        }
      }
    }
    FUN_1002382e();
  }
  else {
    iVar2 = (*pFVar1)(param_1,param_2,param_3,param_4);
  }
  return iVar2;
}

