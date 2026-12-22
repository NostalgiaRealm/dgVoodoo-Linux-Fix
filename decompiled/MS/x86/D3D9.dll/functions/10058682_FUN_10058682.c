/*
 * FUN_10058682 at 10058682
 * undefined __thiscall FUN_10058682(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 10058682-100588fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10058682(void *this,int param_1,int param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  int iStack_34;
  uint local_24;
  uint local_20;
  undefined4 uStack_c;
  
  if ((param_1 != 0) && (*(char *)(*(int *)(param_1 + 4) + 0x4aa0) == '\x03')) {
    if (*(char *)(*(int *)(param_1 + 4) + 0x48b9) != '\0') {
      uVar5 = 0;
      do {
        cVar1 = *(char *)(param_1 + 0x14 + uVar5);
        if (cVar1 < '\0') {
          iVar4 = 0xd;
        }
        else {
          iVar4 = cVar1 + 2;
        }
        uVar2 = uVar5 + 1;
        *(int *)((int)this + uVar5 * 0x10 + 0x5330) = iVar4;
        uVar5 = uVar2;
      } while (uVar2 < 0xc);
      *(undefined1 *)((int)this + 0xf694) = 1;
    }
    if (param_3 < 0x300) {
      iVar4 = *(int *)(param_1 + 0x70);
    }
    else {
      iVar4 = 0;
    }
    if (*(int *)((int)this + 0x53f0) != iVar4) {
      *(int *)((int)this + 0x53f0) = iVar4;
      *(undefined1 *)((int)this + 0xf694) = 1;
    }
  }
  if (param_3 < 0x300) {
    uStack_c = 0;
  }
  else {
    uStack_c = 0x80000000;
  }
  *(undefined4 *)((int)this + 0xe80) = 0;
  *(undefined4 *)((int)this + 0xe84) = uStack_c;
  if (0x2ff < param_3) {
    if ((param_1 == 0) || (iVar4 = *(int *)(param_1 + 4), *(char *)(iVar4 + 0x4aa0) != '\x03')) {
      uVar5 = 0;
      do {
        if ((*(char *)(uVar5 + param_2) != '\0') && (*(int *)(param_2 + 0x118 + uVar5 * 4) != -1)) {
          local_20 = 0;
          *(undefined4 *)(uVar5 * 0x10 + 0x634c + (int)this) = 0;
          uVar2 = *(uint *)(param_2 + 0x118 + uVar5 * 4);
          do {
            if (uVar2 == ((&DAT_100d7018)[local_20] |
                         CONCAT13(-((char)(uVar2 >> 0x18) == -1),
                                  CONCAT12(-((char)(uVar2 >> 0x10) == -1),
                                           CONCAT11(-((char)(uVar2 >> 8) == -1),-((char)uVar2 == -1)
                                                   ))))) {
              lVar6 = __allshl((byte)(uVar5 << 2),(int)local_20 >> 0x1f);
              *(uint *)((int)this + 0xe80) = *(uint *)((int)this + 0xe80) | (uint)lVar6;
              *(uint *)((int)this + 0xe84) =
                   *(uint *)((int)this + 0xe84) | (uint)((ulonglong)lVar6 >> 0x20);
              *(uint *)(uVar5 * 0x10 + 0x634c + (int)this) = local_20 - 1;
              break;
            }
            local_20 = local_20 + 1;
          } while (local_20 < 0xc);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 10);
    }
    else {
      if ((*(char *)((int)this + 0x7648) == '\0') || (*(char *)((int)this + 0x7649) == '\0')) {
        iStack_34 = 0x14;
        iVar3 = 0x4850;
      }
      else {
        iStack_34 = 0x20;
        iVar3 = 0x4880;
      }
      uVar5 = 0;
      do {
        *(undefined4 *)(uVar5 * 0x10 + 0x634c + (int)this) = 0;
        if ((*(char *)(uVar5 + param_2) != '\0') &&
           (uVar2 = *(uint *)(param_2 + 0x118 + uVar5 * 4), uVar2 != 0xffffffff)) {
          local_24 = 0;
          do {
            if ((*(uint *)(iVar4 + iVar3 + local_24 * 4) |
                CONCAT13(-((char)(uVar2 >> 0x18) == -1),
                         CONCAT12(-((char)(uVar2 >> 0x10) == -1),
                                  CONCAT11(-((char)(uVar2 >> 8) == -1),-((char)uVar2 == -1))))) ==
                uVar2) {
              lVar6 = __allshl((byte)(uVar5 << 2),
                               *(char *)(local_24 + iStack_34 + param_1) + 1 >> 0x1f);
              *(uint *)((int)this + 0xe80) = *(uint *)((int)this + 0xe80) | (uint)lVar6;
              *(uint *)((int)this + 0xe84) =
                   *(uint *)((int)this + 0xe84) | (uint)((ulonglong)lVar6 >> 0x20);
              *(int *)(uVar5 * 0x10 + 0x634c + (int)this) =
                   (int)*(char *)(local_24 + iStack_34 + param_1);
              break;
            }
            local_24 = local_24 + 1;
          } while (local_24 < 0xc);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 10);
    }
    if (*(char *)(param_2 + 0x147) != '\0') {
      *(undefined1 *)((int)this + 0xf697) = 1;
    }
  }
  return;
}

