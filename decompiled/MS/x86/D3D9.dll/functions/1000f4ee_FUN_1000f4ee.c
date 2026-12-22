/*
 * FUN_1000f4ee at 1000f4ee
 * undefined __fastcall FUN_1000f4ee(uint * param_1, int * param_2, byte * param_3)
 * Address ranges: 1000f4ee-1000f88f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000f4ee(uint *param_1,int *param_2,byte *param_3)

{
  ushort uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint *this;
  char cVar6;
  
  bVar2 = *param_3 & 0x7f;
  if (0x60 < bVar2) {
    return;
  }
  if (bVar2 != 0x60) {
    if (bVar2 < 0x28) {
      if (bVar2 == 0x27) {
        cVar6 = '\0';
LAB_1000f65e:
        FUN_1000e706(param_1,param_2,param_3,cVar6);
        return;
      }
      if (bVar2 != 0x19) {
        if (bVar2 == 0x1a) {
          if (param_3[3] != 0) {
            FUN_1000ec24(param_1,param_2,(uint)param_3);
            return;
          }
          FUN_1000eb45(param_1,param_2,(uint)param_3);
          return;
        }
        if (bVar2 == 0x1b) {
          cVar6 = '\x01';
        }
        else {
          if (bVar2 == 0x1c) {
            if ((char)param_1[0x7b] == '\0') {
              return;
            }
            FUN_1000f890(param_1,param_2,'\0');
            FUN_1000185b(param_2,0xffffffff,0,0xc301,0xffffffff,0,0);
            return;
          }
          if (bVar2 == 0x1d) {
            cVar6 = '\x01';
            goto LAB_1000f65e;
          }
          if (bVar2 == 0x1e) {
            *(ulonglong *)(param_1 + 0x28) =
                 *(ulonglong *)(param_1 + 0x28) | *(ulonglong *)(param_1 + 0x26);
            FUN_1000f935(param_1);
            piVar3 = (int *)FUN_1000e469((int)param_1,(uint)*(ushort *)(param_3 + 0x10));
            *piVar3 = param_2[1] - *param_2;
            return;
          }
          if (bVar2 != 0x26) {
            return;
          }
          cVar6 = '\0';
        }
        FUN_1000e53d(param_1,param_2,(int)param_3,cVar6);
        return;
      }
      FUN_1000f890(param_1,param_2,'\0');
      FUN_1000185b(param_2,0xffffffff,0x10000,0xe801,0xffffffff,0,0);
      iVar4 = FUN_1000e469((int)param_1,(uint)*(ushort *)(param_3 + 0x10));
      uVar5 = 0;
      if ((char)param_1[0x7b] != '\0') {
        uVar5 = 0x80000000;
      }
      param_3 = (byte *)(param_2[1] - *param_2 | uVar5);
      this = (uint *)(iVar4 + 4);
      goto LAB_1000f886;
    }
    if (bVar2 == 0x28) {
      if (param_3[3] == 0) {
        uVar1 = *(ushort *)(param_3 + 0x10);
        uVar5 = *param_1;
        FUN_1000f890(param_1,param_2,'\0');
        FUN_1000185b(param_2,uVar5 | 0x80000000,0x12010,0x88102,0xffffffff,(uint)uVar1 << 4,0);
        FUN_1000185b(param_2,0xffffffff,0x110000,0x8401,0xffffffff,0,0);
        param_1[param_1[0x7a] * 2 + 0x49] = param_2[1] - *param_2;
        param_1[param_1[0x7a] * 2 + 0x4a] = 0;
        goto LAB_1000f857;
      }
      FUN_1000ea5e(param_1,param_2,(int)param_3,'\x01');
    }
    else {
      if (bVar2 != 0x29) {
        if (bVar2 == 0x2a) {
          FUN_1000f890(param_1,param_2,'\0');
          FUN_1000185b(param_2,0xffffffff,0x12000,0xe901,0xffffffff,0,0x12345678);
          param_1[param_1[0x7a] * 2 + 0x48] = param_2[1] - *param_2;
          uVar5 = param_1[param_1[0x7a] * 2 + 0x47];
          if (uVar5 == 0) {
            return;
          }
          *(uint *)(*param_2 + -4 + uVar5) = (param_2[1] - *param_2) - uVar5;
          param_1[param_1[0x7a] * 2 + 0x47] = 0;
          return;
        }
        if (bVar2 == 0x2b) {
          FUN_1000f890(param_1,param_2,'\0');
          uVar5 = param_1[0x7a];
          param_1[0x7a] = uVar5 - 1;
          uVar5 = param_1[(uVar5 - 1) * 2 + 0x49];
          if (uVar5 != 0) {
            *(uint *)(*param_2 + -4 + uVar5) = (param_2[1] - *param_2) - uVar5;
          }
          uVar5 = param_1[param_1[0x7a] * 2 + 0x4a];
          if (uVar5 == 0) {
            return;
          }
          *(uint *)(*param_2 + -4 + uVar5) = (param_2[1] - *param_2) - uVar5;
          return;
        }
        if (bVar2 == 0x2c) {
          FUN_1000f890(param_1,param_2,'\0');
          FUN_1000185b(param_2,0xffffffff,0x12000,0xe901,0xffffffff,0,0x12345678);
        }
        else {
          if (bVar2 != 0x2d) {
            return;
          }
          FUN_1000e92c(param_1,param_2,(int)param_3,0);
        }
        goto LAB_1000f86b;
      }
      FUN_1000e92c(param_1,param_2,(int)param_3,1);
    }
    param_1[param_1[0x7a] * 2 + 0x49] = param_2[1] - *param_2;
    param_1[param_1[0x7a] * 2 + 0x4a] = 0;
LAB_1000f857:
    param_1[0x7a] = param_1[0x7a] + 1;
    return;
  }
  FUN_1000ea5e(param_1,param_2,(int)param_3,'\0');
LAB_1000f86b:
  param_3 = (byte *)(param_2[1] - *param_2);
  this = param_1 + param_1[0x79] * 6 + 0x2e;
LAB_1000f886:
  FUN_10003e3f(this,&param_3);
  return;
}

