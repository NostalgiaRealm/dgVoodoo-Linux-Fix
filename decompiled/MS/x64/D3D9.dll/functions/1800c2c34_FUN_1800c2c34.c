/*
 * FUN_1800c2c34 at 1800c2c34
 * undefined8 * __fastcall FUN_1800c2c34(longlong param_1, uint param_2)
 * Address ranges: 1800c2c34-1800c2e5e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800c2c34(longlong param_1,uint param_2)

{
  byte bVar1;
  longlong lVar2;
  undefined8 uVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined8 *puVar7;
  byte bVar8;
  ulonglong uVar9;
  undefined1 uVar10;
  undefined8 local_318;
  uint local_288;
  int local_284;
  uint local_280;
  byte abStack_271 [509];
  byte abStack_74 [76];
  
  uVar9 = 0;
  bVar8 = 0;
  cVar4 = FUN_180087cf4(param_2,'\x01',&local_288);
  if (cVar4 != '\0') {
    lVar2 = *(longlong *)(&DAT_00006898 + *(longlong *)(param_1 + 0x10));
    if ((local_284 == 0) || (local_284 == 3)) {
      uVar10 = 9;
    }
    else {
      uVar10 = 0;
    }
    for (; (uint)uVar9 < local_280; uVar9 = (ulonglong)((uint)uVar9 + 1)) {
      bVar6 = abStack_74[uVar9];
      uVar5 = 0;
      *(undefined2 *)(&local_318 + uVar9) = 0;
      *(undefined1 *)((longlong)&local_318 + uVar9 * 8 + 5) = 0;
      bVar1 = abStack_271[(ulonglong)bVar6 * 8 + 1];
      if (bVar1 != 0) {
        if (bVar1 == 1) {
          uVar5 = 1;
        }
        else if (bVar1 == 2) {
          uVar5 = 2;
        }
        else if (bVar1 == 3) {
          uVar5 = 3;
        }
        else if (bVar1 == 4) {
          uVar5 = 4;
        }
        else if (bVar1 == 5) {
          uVar5 = 5;
        }
        else {
          uVar5 = 0x11;
        }
      }
      *(undefined1 *)((longlong)&local_318 + uVar9 * 8 + 4) = uVar5;
      *(ushort *)((longlong)&local_318 + uVar9 * 8 + 2) =
           (ushort)abStack_271[(ulonglong)bVar6 * 8] << 2;
      uVar5 = uVar10;
      if (bVar6 < 9) {
        if (bVar6 == 8) {
LAB_1800c2d2a:
          uVar5 = 5;
        }
        else if (bVar6 != 0) {
          if (bVar6 == 1) {
            uVar5 = 1;
          }
          else if (bVar6 == 2) {
            uVar5 = 2;
          }
          else {
            if (bVar6 == 3) goto LAB_1800c2da6;
            if (bVar6 == 4) {
              uVar5 = 4;
            }
            else {
              if ((bVar6 != 5) && (bVar6 != 6)) {
                if (bVar6 != 7) goto LAB_1800c2da2;
                goto LAB_1800c2d2a;
              }
              uVar5 = 10;
            }
          }
        }
      }
      else {
        if (((((bVar6 == 9) || (bVar6 == 10)) || (bVar6 == 0xb)) ||
            ((bVar6 == 0xc || (bVar6 == 0xd)))) || (bVar6 == 0xe)) goto LAB_1800c2d2a;
        if (bVar6 != 0xf) {
          if (bVar6 == 0x10) {
LAB_1800c2da6:
            uVar5 = 3;
          }
          else {
LAB_1800c2da2:
            uVar5 = 0;
          }
        }
      }
      *(undefined1 *)((longlong)&local_318 + uVar9 * 8 + 6) = uVar5;
      if (bVar6 < 9) {
        if (bVar6 == 8) {
LAB_1800c2dde:
          cVar4 = bVar6 - 7;
        }
        else {
          if ((((bVar6 != 0) && (bVar6 != 1)) && (bVar6 != 2)) &&
             (((bVar6 != 3 && (bVar6 != 4)) && (bVar6 != 5)))) {
            if (bVar6 == 6) goto LAB_1800c2dda;
            if (bVar6 == 7) goto LAB_1800c2dde;
          }
LAB_1800c2d64:
          cVar4 = '\0';
        }
      }
      else {
        if ((((bVar6 == 9) || (bVar6 == 10)) || (bVar6 == 0xb)) ||
           (((bVar6 == 0xc || (bVar6 == 0xd)) || (bVar6 == 0xe)))) goto LAB_1800c2dde;
        if ((bVar6 != 0xf) && (bVar6 != 0x10)) goto LAB_1800c2d64;
LAB_1800c2dda:
        cVar4 = '\x01';
      }
      *(char *)((longlong)&local_318 + uVar9 * 8 + 7) = cVar4;
      if ((*(char *)((longlong)&local_318 + uVar9 * 8 + 4) == '\x05') &&
         ((*(byte *)(lVar2 + 0xec) & 1) == 0)) {
        bVar6 = 1;
      }
      else {
        bVar6 = 0;
      }
      bVar8 = bVar8 | bVar6;
    }
  }
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  *(undefined4 *)(&local_318 + uVar9) = 0xff;
  *(undefined4 *)((longlong)&local_318 + uVar9 * 8 + 4) = 0x11;
  puVar7 = FUN_1800ac674(uVar3,(undefined8 *)&local_288,param_2,bVar8,1);
  if (puVar7 != (undefined8 *)0x0) {
    FUN_1800c1994((longlong)puVar7,&local_318,(int)uVar9 + 1);
    LOCK();
    *(int *)((longlong)puVar7 + 0xc) = *(int *)((longlong)puVar7 + 0xc) + 1;
    UNLOCK();
  }
  return puVar7;
}

