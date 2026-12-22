/*
 * DirectDrawCreate at 100285ac
 * int __stdcall DirectDrawCreate(undefined4 * param_1, undefined4 * param_2, int param_3)
 * Address ranges: 100285ac-100286db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int DirectDrawCreate(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  FARPROC pFVar1;
  int iVar2;
  int *this;
  int iVar3;
  undefined1 uVar4;
  bool bVar5;
  ushort in_FPUControlWord;
  uint local_14;
  uint *local_10;
  uint local_c;
  undefined1 local_5;
  
                    /* 0x285ac  8  DirectDrawCreate */
  pFVar1 = FUN_100233e3("DirectDrawCreate");
  if (pFVar1 == (FARPROC)0x0) {
    FUN_10023800(&local_5);
    FUN_10002834();
    local_10 = &local_14;
    local_c = CONCAT22(local_c._2_2_,in_FPUControlWord);
    local_14 = in_FPUControlWord | 0x80000000;
    if ((in_FPUControlWord & 0xf3f) != 0x23f) {
      local_14 = (uint)in_FPUControlWord;
      local_c = in_FPUControlWord & 0xf0ff | 0x23f;
    }
    iVar2 = -0x7ff8ffa9;
    if ((param_2 != (undefined4 *)0x0) && (*param_2 = 0, param_3 == 0)) {
      iVar2 = 0;
      do {
        if ((&DAT_10062390)[iVar2] != (&DAT_100623c0)[iVar2]) {
          uVar4 = 1;
          goto LAB_10028660;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 4);
      uVar4 = 0;
LAB_10028660:
      this = FUN_100220d6(uVar4);
      iVar2 = -0x7ff8fff2;
      if (this != (int *)0x0) {
        iVar3 = FUN_100263c1(this,param_1);
        bVar5 = false;
        if (iVar3 == 0) {
          iVar3 = (**(code **)(*this + 0x20))(&DAT_10062390,param_2,0);
          bVar5 = iVar3 == 0;
          if (iVar3 < 0) {
            FUN_10023d93(this);
            bVar5 = iVar3 == 0;
          }
        }
        iVar2 = iVar3;
        if (!bVar5) {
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
    iVar2 = (*pFVar1)(param_1,param_2,param_3);
  }
  return iVar2;
}

