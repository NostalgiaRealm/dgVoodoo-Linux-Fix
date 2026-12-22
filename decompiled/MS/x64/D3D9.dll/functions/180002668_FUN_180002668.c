/*
 * FUN_180002668 at 180002668
 * undefined8 __fastcall FUN_180002668(int param_1)
 * Address ranges: 180002668-1800027ea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180002668(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  bool bVar3;
  
  if (param_1 < 0x31495442) {
    if (param_1 == 0x31495441) {
      return 8;
    }
    if (param_1 < 0x3d) {
      if (param_1 != 0x3c) {
        if (param_1 < 0x1f) {
          if (param_1 != 0x1e) {
            if (0x19 < param_1) {
              iVar1 = param_1 + -0x1a;
              goto LAB_18000275d;
            }
            if (param_1 != 0x19) {
              iVar1 = param_1 + -0x14;
              goto LAB_180002758;
            }
          }
        }
        else if (((((param_1 != 0x1f) && (param_1 != 0x22)) && (param_1 != 0x23)) &&
                 ((param_1 != 0x24 && (param_1 != 0x28)))) && (param_1 != 0x29)) {
          iVar1 = param_1 + -0x32;
          bVar3 = iVar1 == 0;
          goto LAB_180002762;
        }
      }
    }
    else if (param_1 < 0x70) {
      if (param_1 != 0x6f) {
        if (param_1 < 0x48) {
          if ((((param_1 != 0x47) && (param_1 != 0x3d)) &&
              ((param_1 != 0x3e && ((param_1 != 0x3f && (param_1 != 0x40)))))) && (param_1 != 0x43))
          {
            bVar3 = param_1 == 0x46;
            goto LAB_1800027d6;
          }
        }
        else if (((param_1 != 0x49) && (param_1 != 0x4b)) && (param_1 != 0x4d)) {
          iVar1 = param_1 + -0x4f;
          bVar3 = iVar1 == 0;
          goto LAB_180002762;
        }
      }
    }
    else {
      iVar1 = param_1 + -0x70;
LAB_180002758:
      if (iVar1 != 0) {
        iVar1 = iVar1 + -1;
LAB_18000275d:
        if (iVar1 != 0) {
          iVar1 = iVar1 + -1;
          bVar3 = iVar1 == 0;
LAB_180002762:
          if ((!bVar3) && (iVar1 != 1)) {
            bVar3 = iVar1 == 2;
            goto LAB_1800027d6;
          }
        }
      }
    }
LAB_1800027d8:
    uVar2 = 0;
  }
  else {
    if (param_1 < 0x34545845) {
      if (param_1 != 0x34545844) {
        if (param_1 == 0x31545844) {
          return 8;
        }
        if ((param_1 != 0x32495441) && (param_1 != 0x32545844)) {
          if (param_1 == 0x32595559) {
            return 4;
          }
          if (param_1 != 0x33545844) {
            bVar3 = param_1 == 0x34324644;
            goto LAB_1800027d6;
          }
        }
      }
    }
    else if (param_1 != 0x35545844) {
      if ((param_1 != 0x36314644) && (param_1 != 0x4c4c554e)) {
        if (param_1 == 0x59565955) {
          return 4;
        }
        bVar3 = param_1 == 0x5a544e49;
LAB_1800027d6:
        if (!bVar3) {
          return 0xffffffff;
        }
      }
      goto LAB_1800027d8;
    }
    uVar2 = 0x10;
  }
  return uVar2;
}

