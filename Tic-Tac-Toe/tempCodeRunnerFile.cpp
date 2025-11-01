    if (checkWinner(spaces, player, computer))
            {
                running = false;
                break;
            }

            computerMove(spaces, computer);
            drawBoard(spaces);
            if (checkWinner(spaces, player, computer))
            {
                running = false;
                break;
            }
        }