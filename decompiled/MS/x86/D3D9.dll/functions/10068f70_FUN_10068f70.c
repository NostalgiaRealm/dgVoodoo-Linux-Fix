/*
 * FUN_10068f70 at 10068f70
 * uint __stdcall FUN_10068f70(int * param_1, int param_2, uint param_3, uint param_4, uint param_5, char param_6, char param_7, char param_8)
 * Address ranges: 10068f70-100696c0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10068f70(int *param_1,int param_2,uint param_3,uint param_4,uint param_5,char param_6,
                 char param_7,char param_8)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar1 = (param_4 & 0xff) << 8;
  uVar2 = (uint)(byte)(&DAT_100d30f8)[(param_4 & 0xff) * 2];
  if (param_6 == '\0') {
    if (param_7 == '\0') {
      if ((param_8 == '\0') && (bVar3 = true, param_5 == 0)) goto LAB_100696b5;
      if (param_5 == 0) {
        param_5 = FUN_100c3a43(param_2 + 0x18,uVar2,'\x01');
      }
      if (param_8 != '\0') {
        FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x33);
        goto LAB_100696b3;
      }
      uVar1 = 0x36;
    }
    else {
      if (param_5 == 0) {
        param_5 = FUN_100c3a43(param_2 + 0x18,uVar2,'\x01');
      }
      uVar1 = 0x42;
    }
LAB_100696ab:
    FUN_100c47f1((int *)(param_2 + 0x18),param_1,uVar1);
  }
  else {
    if (param_6 == '\x02') {
      if (param_7 == '\0') {
        if (param_5 == 0) {
          param_5 = FUN_100c3a43(param_2 + 0x18,uVar2,'\x01');
        }
        uVar1 = 0x56;
      }
      else {
LAB_10069592:
        bVar3 = true;
        if (param_5 == 0) goto LAB_100696b5;
        uVar1 = 0x36;
      }
      goto LAB_100696ab;
    }
    if (param_6 == '\x03') {
      if (param_7 != '\0') goto LAB_10069592;
      if (param_5 == 0) {
        param_5 = FUN_100c3a43(param_2 + 0x18,uVar2,'\x01');
      }
      uVar1 = 0x2b;
      goto LAB_100696ab;
    }
    if (param_6 == '\x04') {
      if (param_7 == '\0') {
        if (param_5 == 0) {
          param_5 = FUN_100c3a43(param_2 + 0x18,uVar2,'\x01');
          uVar1 = (param_4 & 0xff) << 8;
        }
        if ((uVar1 & 0x700) != 0) {
          FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x2b);
          uVar1 = (param_4 & 0xff) << 8;
        }
        if ((uVar1 & 0x800) != 0) goto LAB_10069535;
      }
      else if ((param_4 & 8) != 0) {
        if (param_5 == 0) {
          param_5 = FUN_100c3a43(param_2 + 0x18,uVar2,'\x01');
          uVar1 = (param_4 & 0xff) << 8;
        }
        if ((uVar1 & 0x700) != 0) {
          FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x36);
        }
LAB_10069535:
        FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x36);
      }
    }
    else {
      if (param_6 == '\x05') {
        if (param_5 == 0) {
          param_5 = FUN_100c3a43(param_2 + 0x18,uVar2,'\x01');
          uVar1 = (param_4 & 0xff) << 8;
        }
        _param_6 = param_5;
        if ((uVar1 & 0x700) != 0) {
          uVar1 = FUN_100c4a2b(*(uint *)(param_2 + 0x18));
          _param_8 = param_5;
          if (uVar1 < 0x50) {
            if ((param_5 & 0x3f00) != 0) {
              _param_8 = FUN_100c3a43(param_2 + 0x18,3,'\x01');
            }
            if ((param_4 & 1) != 0) {
              FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x36);
            }
            if ((param_4 & 2) != 0) {
              FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x55);
            }
            if ((param_4 & 4) != 0) {
              FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x55);
            }
            FUN_100c47f1((int *)(param_2 + 0x18),param_1,1);
          }
          else {
            if ((param_7 == '\0') && ((param_5 & 0x3f00) != 0)) {
              _param_8 = FUN_100c3a43(param_2 + 0x18,3,'\x01');
            }
            FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x8a);
          }
          _param_6 = _param_8;
          if (param_7 == '\0') {
            FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x56);
          }
          uVar1 = (param_4 & 0xff) << 8;
        }
        uVar1 = uVar1 & 0x800;
      }
      else {
        if (param_6 != '\x06') {
          if (param_6 == -1) {
            if (param_5 == 0) {
              param_5 = FUN_100c3a43(param_2 + 0x18,uVar2,'\x01');
            }
            FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x36);
          }
          goto LAB_100696b3;
        }
        if (param_5 == 0) {
          param_5 = FUN_100c3a43(param_2 + 0x18,uVar2,'\x01');
        }
        _param_6 = param_5;
        if (((param_4 & 7) != 0) && ((param_5 & 0x3f00) != 0)) {
          _param_6 = FUN_100c3a43(param_2 + 0x18,3,'\x01');
        }
        uVar1 = FUN_100c4a2b(*(uint *)(param_2 + 0x18));
        if (uVar1 < 0x50) {
          if ((param_4 & 1) != 0) {
            FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x29);
          }
          if ((param_4 & 2) != 0) {
            FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x29);
          }
          if ((param_4 & 4) != 0) {
            FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x29);
          }
          if ((param_4 & 7) != 0) goto LAB_10069179;
        }
        else if ((param_4 & 7) != 0) {
          FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x29);
LAB_10069179:
          FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x2a);
          FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x2b);
          FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x38);
          if (param_7 != '\0') {
            FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x1b);
          }
        }
        uVar1 = param_4 & 8;
      }
      if (uVar1 != 0) {
        FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x36);
      }
      if (_param_6 != param_5) {
        FUN_100c3ae1(param_2 + 0x18,_param_6);
      }
    }
  }
LAB_100696b3:
  bVar3 = param_5 == 0;
LAB_100696b5:
  if (!bVar3) {
    param_3 = param_5;
  }
  return param_3;
}

