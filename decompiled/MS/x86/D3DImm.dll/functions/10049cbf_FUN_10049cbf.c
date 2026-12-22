/*
 * FUN_10049cbf at 10049cbf
 * undefined4 __stdcall FUN_10049cbf(int * param_1, int * param_2)
 * Address ranges: 10049cbf-10049ed1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10049cbf(int *param_1,int *param_2)

{
  byte bVar1;
  BOOL BVar2;
  uint *this;
  undefined4 uVar3;
  bool bVar4;
  uint local_110 [63];
  uint local_14;
  int local_10;
  undefined4 local_c;
  char local_6;
  char local_5;
  
  BVar2 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar2 == 0) {
    FUN_1003c823();
  }
  uVar3 = 0x80070057;
  if ((((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) && (*param_1 == 0x5c)) &&
     ((param_1[1] & 0xffff8000U) == 0)) {
    if (*param_2 == 0x16c) {
      bVar1 = FUN_1003d1d8((int)param_1);
    }
    else if (*param_2 == 0x1ac) {
      bVar1 = FUN_1003d309((int)param_1);
    }
    else {
      if (*param_2 != 0x20c) {
        uVar3 = 0x80070057;
        goto LAB_10049e54;
      }
      bVar1 = FUN_1003d43d((int)param_1);
    }
    uVar3 = 0x88760064;
    if (bVar1 != 0) {
      local_c = 0x887600ff;
      FUN_1003d5c6(param_2,'\0');
      FUN_1003d5c6(param_2,'\x01');
      local_5 = '\0';
      local_6 = '\0';
      local_14 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      do {
        this = (uint *)((&PTR_DAT_1005ecec)[*(int *)(local_10 + 0x98)] + local_14 * 0x298);
        if (*param_2 == 0x16c) {
          FUN_1003cdc7(this,local_110);
        }
        else if (*param_2 == 0x1ac) {
          FUN_1003ceaf(this,local_110);
        }
        else if (*param_2 == 0x20c) {
          FUN_1003cf46(this,local_110);
        }
        uVar3 = FUN_10048f86((int)param_1,(int)local_110,this,(byte)this[8]);
        if ((char)uVar3 != '\0') {
          local_c = 0;
          if ((*(byte *)(param_1 + 1) & 4) != 0) {
            FUN_1003d575(param_2,local_110,(char)this[8]);
            bVar4 = (char)this[8] == '\0';
LAB_10049e3e:
            FUN_1003d5c6(param_2,bVar4);
            param_2[1] = *this;
            param_2[2] = this[1];
            param_2[3] = this[2];
            param_2[4] = this[3];
            uVar3 = local_c;
            break;
          }
          if (local_5 == '\0') {
            FUN_1003d575(param_2,local_110,(char)this[8]);
            FUN_1003d5c6(param_2,(char)this[8] == '\0');
            local_5 = '\x01';
            param_2[1] = *this;
            param_2[2] = this[1];
            param_2[3] = this[2];
            param_2[4] = this[3];
            local_6 = (char)this[8];
          }
          else if ((local_6 != '\0') && ((char)this[8] == '\0')) {
            FUN_1003d575(param_2,local_110,'\0');
            bVar4 = true;
            goto LAB_10049e3e;
          }
        }
        local_14 = local_14 + 1;
        uVar3 = local_c;
      } while (local_14 < 7);
    }
  }
LAB_10049e54:
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar3;
}

