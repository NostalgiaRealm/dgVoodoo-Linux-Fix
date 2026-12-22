/*
 * FUN_100109a8 at 100109a8
 * undefined __thiscall FUN_100109a8(void * this, int param_1)
 * Address ranges: 100109a8-10010a89
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100109a8(void *this,int param_1)

{
  char *pcVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar4 = 0;
  if (*(int *)((int)this + 0x6670) == 0) {
    FUN_1001af08(this,param_1);
  }
  else {
    pcVar1 = *(char **)(*(int *)((int)this + 0x6670) + 4);
    if ((byte)pcVar1[0x126d] < 3) {
      uVar5 = 0;
      uVar6 = 2;
      if (*pcVar1 == '\0') {
        uVar6 = 0;
      }
      uVar4 = uVar6 | 4;
      if (pcVar1[1] == '\0') {
        uVar4 = uVar6;
      }
      do {
        if (pcVar1[uVar5 + 0x2a] != '\0') {
          uVar4 = uVar4 | 8 << ((byte)uVar5 & 0x1f);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 8);
    }
    else if (pcVar1[0x147] == '\0') {
      uVar6 = 0;
      do {
        if (pcVar1[uVar6] != 0) {
          uVar5 = 0;
          do {
            if (((uint)(byte)pcVar1[uVar6] & 1 << ((byte)uVar5 & 0x1f)) != 0) {
              uVar2 = *(uint *)(pcVar1 + uVar6 * 4 + 0x118) >> ((byte)(uVar5 << 3) & 0x1f);
              bVar3 = (byte)uVar2 >> 4;
              if ((bVar3 == 5) && ((uVar2 & 8) == 0)) {
                iVar7 = 8;
              }
              else {
                if ((bVar3 != 10) || ((uVar2 & 0xe) != 0)) goto LAB_10010a34;
                iVar7 = 2;
              }
              uVar4 = uVar4 | iVar7 << ((byte)uVar2 & 0xf);
            }
LAB_10010a34:
            uVar5 = uVar5 + 1;
          } while (uVar5 < 4);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 10);
    }
    else {
      uVar4 = 0x7fe;
    }
    FUN_1001adfa(this,param_1,uVar4);
  }
  return;
}

